const express = require('express');
const jwt = require('jsonwebtoken');
const mongoose = require('mongoose');

const { userRouter } = require("./routes/user.js");
const { courseRouter } = require('./routes/course');
const { adminRouter } = require('./routes/admin.js');

const app = express();

app.use(express.json());

app.use("/api/v1/user", userRouter);
app.use("/api/v1/course", courseRouter);
app.user("/api/v1/admin", adminRouter);

app.listen(3000);