const fs = require('fs');
const { Command } = require('commander');
const program = new Command();

console.log(process.argv);

program
  .name('cli-todo')
  .description('CLI based todo application')
  .version('0.8.0');

program.command("add")
    .description("Add task to todo list.")
    .argument('<task>', 'task to be done')
    .action((task) => {
        
    });