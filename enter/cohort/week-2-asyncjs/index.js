function waitfor3s(resolve){
    console.log(resolve);
    setTimeout(resolve, 3000);
}

function setTimeoutPromisified(promise) {
    return new Promise(promise);
}

function main() {
    console.log("Main is called")
}

setTimeoutPromisified(waitfor3s).then(main);



//function waitfor3s(resolve){
//    setTimeout(resolve, 3000);
//}

//function main(){
//    console.log("main is called");
//}

//waitfor3s(main);
