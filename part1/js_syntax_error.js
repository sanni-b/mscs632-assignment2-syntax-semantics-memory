// Intentional syntax error: Missing closing parenthesis on function call
// This will cause a SyntaxError when parsed

function calculateSum(arr) {
    let total = 0;
    for (let num of arr) {
        total += num;
    }
    return total;
}

const numbers = [1, 2, 3, 4, 5];
console.log(calculateSum(numbers);function calculateSum(arr) {

// This will cause a SyntaxError when parsed
