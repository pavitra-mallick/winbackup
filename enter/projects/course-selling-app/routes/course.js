const { Router } = require("express");
const courseRouter = Router();

courseRouter.get("/purchase", (req, res) => {
    res.json({
        message: "purchase course endpoint"
    })
});

courseRouter.get("/preview", (req, res) => {
    res.json({
        message: "course preview endpoint"
    })
});

module.exports = {
    courseRouter: courseRouter
}