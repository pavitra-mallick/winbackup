const express = require("express");
const jwt = require("jsonwebtoken");
JWT_SECRET = "iloveyousomuchbabyyousocuteandbeautiful"
const app = express();

const users = [];

app.use(express.json());

app.get("/", (req, res) => {
    res.sendFile("/home/pavitra/enter/cohort/week-6-auth/todo/public/index.html");
});

app.post("/signup", (req, res) => {
    const username = req.body.username;
    const password = req.body.password;

    const user = users.find(user => user.username === username);

    if(user){
        res.send({
            message: "You are already signed up!"
        })
    } else {
        users.push({
            username,
            password
        })

        console.log(users);

        res.send({
            message: "You are signed up!"
        })
    }
});

app.post("/signin", (req, res) => {
    const username = req.body.username;
    const password = req.body.password;

    const user = users.find(user => user.username === username && user.password === password);

    if(user){
        const token = jwt.sign({
            username
        }, JWT_SECRET);
    
        res.send({
            token
        });

        console.log(users);
    } else {
        res.status(403).send({
            message: "Invalid username or password"
        })
    }
});


//auth middleware
function auth(req, res, next) {
    const token = req.headers.token;
    const decodedData = jwt.verify(token, JWT_SECRET);

    if(decodedData.username){
        req.username = decodedData.username;
        next();
    } else {
        res.json({
            message: "You are not logged in!"
        });
    }
};

app.get("/me", auth, (req, res) => {

    const user = users.find(user => user.username === req.username);

    res.json({
        username: user.username,
        password: user.password
    })
    
});

app.get("/todo", auth, (req, res) => {

});

app.post("/todo", auth, (req, res) => {

});

app.delete("/todo", auth, (req, res) => {

});

app.listen(3000);