const express = require("express");

const app = express();

let requestcount = 0;

function requestIncrease(req, res, next){
    requestcount = requestcount + 1;
    console.log(`Total number of request: ${requestcount}`);

    if(requestcount > 10){
        res.json({
            message: "Requests exceeded!"
        })
    }
    else {
        next();
    }
}

function summer(req, res){
    console.log("Control reached the handler!");

    const a = parseInt(req.params.a);
    const b = parseInt(req.params.b);

    res.json({
        ans: a + b
    });
}

/*
app.get("/sum/:a/:b", requestIncrease, summer);

app.get("/admin", function(req, res){
    res.json({
        message: "Number of requests on server is " + requestcount
    })
});
*/

//instead of the above code, we can use app.use()

app.get("/admin", function(req, res){
    res.json({
        message: "Number of requests on server is " + requestcount
    })
});

app.use(requestIncrease);

app.get("/sum/:a/:b", summer);

app.listen(3000);