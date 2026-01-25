// Demonstrating closures with lexical scoping in JavaScript
// Inner functions have access to outer function's variables

function createCounter() {
    let count = 0;  // Variable captured by the closure

    return function increment() {
        count++;
        return count;
    };
}

// Create two independent counters
const counter1 = createCounter();
const counter2 = createCounter();

console.log("Counter 1:");
console.log("First call:", counter1());
console.log("Second call:", counter1());
console.log("Third call:", counter1());

console.log("\nCounter 2 (independent state):");
console.log("First call:", counter2());
console.log("Second call:", counter2());

console.log("\nCounter 1 resumed:");
console.log("Fourth call:", counter1());

// Run with: node closures_js.js
