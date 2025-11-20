
let ctr = 0;

function callback() {
    console.log(ctr);
    ctr = ctr + 1;
    //document.querySelectorAll("h4")[2].innerHTML = 'Timer: ' + ctr;
}
setInterval(callback, 1000);

