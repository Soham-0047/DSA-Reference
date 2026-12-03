// console.log(0.1+0.2 === 0.3, typeof(0.1+0.2), typeof(0.3));
// console.log(typeof(null));
// console.log(typeof(undefined), typeof(NaN),typeof(Infinity), typeof(0/0))

/*
Start
A 
C
B
E
F
D 
end
*/
// console.log("Start");

// async function foo1(){
//     console.log("A");
//     await foo2();
//     console.log("B")
// }

// async function foo2(){
//     console.log("C");
// }

// setTimeout(() => {
//     console.log("D");
// },0)

// foo1();

// new Promise((resolve) => {
//     console.log("E");
//     resolve();
// }).then(() => {
//     console.log("F");
// })

// console.log("end")

for(let i=0; i<5; i++){
    setTimeout(() => {
        console.log(i);
    },1000)
}