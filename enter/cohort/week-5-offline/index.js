//map, filter and arrows functions



//Arrow functions
const sum = (a,b) => {
    return a+b;
};

console.log(sum(12, 14));

/******************************/

//Map functions
//given an array, give me back a new array to which
//every value is multiplied by 2
//[1,2,3,4,5]
//[2,4,6,8,10]

const input = [1,2,3,4,5];

/*
const newArray = [];

for(let i = 0; i < input.length; i++){
    newArray.push(input[i]*2);
}

console.log(newArray)
*/

console.log("");
console.log("");

const ans = input.map(function (i) {
    return i*2;
});
console.log(ans);

/*******************************/

//Filtering
//Given an input array, return back all the
//even values

const arr = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10];

const res = arr.filter((n) => {
    if (n % 2 == 0) {
        return false;
    } else {
        return true;
    }
});
console.log();
console.log();
console.log(res);