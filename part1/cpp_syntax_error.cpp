// Intentional syntax error: Missing semicolon at end of statement
// This will cause a compilation error

#include <iostream>
#include <vector>

using namespace std;

int calculateSum(vector<int> arr) {
    int total = 0;
    for (int num : arr) {
        total += num;
    }
    return total;
}

int main() {
    vector<int> numbers = {1, 2, 3, 4, 5};
    cout << calculateSum(numbers) << endl
    return 0;
}
