// Demonstrating closures using lambda with capture by reference in C++
// Lambda captures variables from enclosing scope

#include <iostream>
#include <functional>

using namespace std;

function<int()> createCounter() {
    int count = 0;  // Variable captured by the lambda

    // Lambda captures count by reference
    return [&count]() {
        return ++count;
    };
}

int main() {
    // Note: In this example, capturing by reference can be problematic
    // because count goes out of scope. Better approach uses a wrapper:

    // Alternative: Using a stateful class/closure pattern
    auto makeCounter = []() {
        auto* count = new int(0);  // Allocate on heap

        return [count]() {
            return ++(*count);
        };
    };

    auto counter1 = makeCounter();
    auto counter2 = makeCounter();

    cout << "Counter 1:" << endl;
    cout << "First call: " << counter1() << endl;
    cout << "Second call: " << counter1() << endl;
    cout << "Third call: " << counter1() << endl;

    cout << "\nCounter 2 (independent state):" << endl;
    cout << "First call: " << counter2() << endl;
    cout << "Second call: " << counter2() << endl;

    cout << "\nCounter 1 resumed:" << endl;
    cout << "Fourth call: " << counter1() << endl;

    return 0;
}

// Run with: g++ closures_cpp.cpp && ./a.out
