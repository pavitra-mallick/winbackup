const express = require("express");

const app = express();

let requestCount = 0;

function requestIncreaser(){
    requestCount = requestCount + 1;
    console.log(`Total number of requests: ${requestCount}`);
};

app.get("/sum/:a/:b", function(req, res) {

    requestIncreaser();

    const a = parseInt(req.params.a);
    const b = parseInt(req.params.b);

    res.json({
        ans: a + b
    })
});

app.get("/multiply", function(req, res) {

    requestIncreaser();

    const a = req.query.a;
    const b = req.query.b;
    res.json({
        ans: a * b
    })
});

app.get("/divide", function(req, res) {
    
    requestIncreaser();
    
    const a = req.query.a;
    const b = req.query.b;
    res.json({
        ans: a / b
    })

});

app.get("/subtract", function(req, res) {
    
    requestIncreaser();

    const a = parseInt(req.query.a);
    const b = parseInt(req.query.b);
    res.json({
        ans: a - b
    })
});

app.listen(3000);