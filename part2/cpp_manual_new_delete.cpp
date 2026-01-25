// Demonstrating C++ manual memory management using new/delete
// Programmer is responsible for deallocating memory

#include <iostream>

using namespace std;

struct DataNode {
    int value;
    char data[100];

    DataNode(int v) : value(v) {
        cout << "Created DataNode with value: " << v << endl;
    }

    ~DataNode() {
        cout << "Deleted DataNode with value: " << value << endl;
    }
};

int main() {
    cout << "=== C++ Manual Memory Management (new/delete) ===\n" << endl;

    // Example 1: Single object allocation and deletion
    {
        cout << "Example 1: Single object allocation" << endl;
        DataNode* node1 = new DataNode(42);  // Allocate on heap
        cout << "Node value: " << node1->value << endl;
        delete node1;  // Must manually deallocate
        cout << "Node deleted" << endl;
    }

    // Example 2: Array allocation
    {
        cout << "\nExample 2: Array allocation" << endl;
        int* array = new int[10];  // Allocate array on heap
        for (int i = 0; i < 10; i++) {
            array[i] = i * 10;
        }
        cout << "Array allocated and initialized" << endl;
        delete[] array;  // Must use delete[] for arrays
        cout << "Array deleted" << endl;
    }

    // Example 3: Demonstrating memory leak scenario
    {
        cout << "\nExample 3: Multiple objects with proper cleanup" << endl;
        DataNode* node2 = new DataNode(100);
        DataNode* node3 = new DataNode(200);

        cout << "Multiple nodes allocated" << endl;

        delete node2;  // Proper cleanup
        delete node3;  // Proper cleanup
    }

    cout << "\n=== Manual management: programmer responsible for cleanup ===" << endl;

    return 0;
}

// Run with: g++ cpp_manual_new_delete.cpp && ./a.out
// Note: If delete is forgotten, memory leak occurs (use Valgrind to detect)
