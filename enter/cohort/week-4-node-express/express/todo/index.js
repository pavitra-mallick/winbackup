/*const fs = require("fs");

fs.readFile("a.txt", "utf-8", function(err, data){
  console.log(data);
});
*/

const express = require('express')
const app = express()

//route handlers
app.get('/', function (req, res) {
  res.send('Hello World')
})

app.get('/about', function (req, res){
  res.send('This is the about page')
})

//which port
app.listen(3000)
