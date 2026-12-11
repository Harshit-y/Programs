"use strict";
function p1() {
  return new Promise((resolve, reject) => {
    console.log("Promise started.");
    setTimeout(() => {
      let flag = true;
      if (flag) {
        resolve("https://google.com/");
      } else {
        reject("Failed to Resolve Promise 1.");
      }
    }, 500);
  });
}

var listOfData = [];

p1()
  .then((result) => {
    return fetch(result).then((data) => listOfData.push(data));
  })
  .then(() => {
    console.log(listOfData);
  })
  .then(() => {
    console.log("ok");
  })
  .catch((err) => {
    console.error(err);
  });

setTimeout(() => {
  console.log(listOfData);
}, 5000);
