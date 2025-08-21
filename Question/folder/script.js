let arr = ["Hello", "Good", "What"];

let len = arr.length

// for(let i=0; i<len; i++){
//     console.log(arr[i]);
// }

// for(let name of arr){
//     console.log(name);
    
// }

// for(let index in arr){
//     console.log(arr[index]);
    
// }

let fruits = ["mango","banana","apple"]
// console.log("Fruits -",fruits);

fruits.push("kiwi","melons")

// console.log("Updated Fruits -",fruits);

let arr1 = [1,2,3]
let arr2 = [4,5,6]

let arr3 = arr1.concat(arr2)

let arr4 = [7,8,9]
let arr5 = arr1.concat(arr2,arr4)
// console.log(arr5);

// console.log("Courses-",courses);

// let removedItem = courses.pop()
// console.log(removedItem);

// console.log("Updated courses--",courses);



let courses = ["html","css","js","react","jquery"]
// courses.pop()

// let removedItem = courses.slice(0,4)

courses.splice(3,0,"vuejs")

// console.log(courses);


let sizes = ["S","M","L","XL"]

// let readLineSync = require("readline-sync")
// const userSize = readLineSync.question("Which size of shirt do you want (S/M/L/XL/XXL/XXXL):")

// const isAvailable = sizes.includes(userSize)

// if (isAvailable) {
//     console.log(`Yes, size ${userSize} is available!`);
// } else {
//     console.log(`Sorry, size ${userSize} is not available.`);
// }

const intStr = "Shreyansh"
const newStr = intStr.toLowerCase()
const arrOfChar = newStr.split(" ")

arrOfChar.reverse()
const revStr = arrOfChar.join("").toLowerCase()

// if(newStr == revStr ){
//     console.log("String is Palindrome");
// }
// else{
//     console.log("Not Plaindrome");
    
// }


const displayMessage = "My name is Shreyansh Sahu"

const index = 8

const char = displayMessage.charAt(index)

// console.log(char)

// ASCII

const asciicode = displayMessage.charCodeAt(index)
// console.log(`The ascii code of ${char} is ${asciicode}`);

// function findCharacter (text, char){
//     const index = text.indexOf(char)
//     if(index === -1){
//         return "Character not found"
//     }else{
//         return "Character found in the string"
//     }
// }

// console.log(result)

// const findCharacter = (text, char) => text.indexOf(char) === -1 ? "char not found" : "char found"

// const result = findCharacter("shreyansh@gmail.com","-")
// console.log(result)


function greetMessage(name,city){
    console.log(`${name}, welcome to Devera`);
    if(city === undefined){
        console.log("City dal bey");
    }else{
        console.log(`Thank you for joining from ${city}`);
    }
}

// greetMessage("Shreyansh","Indore")
// greetMessage("Adam")


let sum = 0

function calculateSum(min,max){
    for(let i=min; i<=max; i++){
        sum+= i
    }
    return sum
}

const res = calculateSum(1,20)
// console.log(res)

tukurtukur()

function tukurtukur(){
    console.log("Tukur Tukur")
}

