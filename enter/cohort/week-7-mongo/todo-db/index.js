const express = require("express");
const mongoose = require("mongoose");
const jwt = require("jsonwebtoken");
const bcrypt = require("bcrypt");

const { z } = require("zod");

const { auth, JWT_SECRET } = require("./auth");
const { UserModel, TodoModel } = require("./db");


mongoose.connect("mongodb+srv://pavitramallick:ZBoFTV8vEvAtInPH@cluster0.sk72u.mongodb.net/todo-app-maali");
const app = express();
app.use(express.json());

app.post("/signup", async (req, res) => {

    //create a try catcch block for zod as well

    const requiredBody = z.object({
        email: z.string().min(3).max(100).email(),
        name: z.string().min(3).max(100),
        password: z.string().min(3).max(30)
    });

    const parsedData = requiredBody.safeParse(req.body);

    if(!parsedData.success){
        return res.json({
            message: "Incorrect format",
            error: parsedData.error
        });
    }

    const email = req.body.email;
    const password = req.body.password;
    const name = req.body.name;

    try {
        const hashedPassword = await bcrypt.hash(password, 5);
        console.log(hashedPassword);
        await UserModel.create({
            email: email,
            password: hashedPassword,
            name: name
        });

        return res.json({
            message: "You are logged in!"
        });
    } catch (error) {
        return res.json({
            message: "You are already signed up!"
        });
    }
});

app.post("/signin", async (req, res) => {
    const email = req.body.email;
    const password = req.body.password;

    const user = await UserModel.findOne({
        email: email
    });

    if (!user) {
        return res.status(403).json({
            message: "User does not exist!"
        })
    }

    const passwordMatch = await bcrypt.compare(password, user.password);

    console.log(user);

    if (passwordMatch) {
        const token = jwt.sign(
            { id: user._id },
            JWT_SECRET
        );
        res.json({
            token: token
        });
    } else {
        res.status(403).json({
            message: "Incorrect credentials!"
        })
    }
});

app.post("/todo", auth, (req, res) => {
    const userId = req.userId;
    const title = req.body.title;
    const done = req.body.done;

    TodoModel.create({
        userId,
        title,
        done
    });

    res.json({
        userId: userId,
        message: "Todo created!"
    });
});

app.get("/todos", auth, async (req, res) => {
    const userId = req.userId;

    const todos = await TodoModel.find({
        userId: userId
    });

    res.json({
        todos
    });
});

app.listen(3000);