const express = require('express');
const jwt = require('jsonwebtoken');
const JWT_SECRET = "randomisthisbuttrueisthatIloveyousomuchbaby"
const app = express();

app.use(express.json());

const users = [];

app.post("/signup", (req, res) => {
    const username = req.body.username;
    const password = req.body.password;

    users.push({
        username,
        password
    })

    console.log(users);

    res.send({
        message: "You have signed up!"
    })
});

app.post("/signin", (req, res) => {
    const username = req.body.username;
    const password = req.body.password;

    const user = users.find(user => user.username === username && user.password === password);

    if(user) {
        const token = jwt.sign({
            username: username
        }, JWT_SECRET);

        res.send({
            token
        })
        
        console.log(users);
    } else {
        res.status(403).send({
            message: "Invalid username or password"
        })
    }
});

app.get("/me", (req, res) => {
    const token = req.headers.token;

    const decodedInformation = jwt.verify(token, JWT_SECRET);
    const username = decodedInformation.username;

    const user = users.find(user => user.username === username);

    if(user){
        res.json({
            username: user.username,
            password: user.password
        })
    } else {
        res.status(401).send({
            message: "Invalid token!"
        })
    }
});

app.listen(3000);
