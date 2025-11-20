function sum(a, b){
    return a + b;
}

function subtract(a, b){
    return a - b;
}

function multiply(a, b){
    return a * b;
}

function divide(a, b){
    return a / b;
}

function calc(a, b, op){
    return op(a, b);
}

console.log(calc(3,4,subtract))
