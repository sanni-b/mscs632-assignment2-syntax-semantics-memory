// Demonstrating modern C++ memory management using smart pointers
// RAII (Resource Acquisition Is Initialization): memory automatically deallocated

#include <iostream>
#include <memory>
#include <vector>

using namespace std;

struct DataNode {
    int value;

    DataNode(int v) : value(v) {
        cout << "Created DataNode with value: " << v << endl;
    }

    ~DataNode() {
        cout << "Deleted DataNode with value: " << value << endl;
    }
};

int main() {
    cout << "=== C++ Smart Pointer Memory Management (RAII) ===\n" << endl;

    // Example 1: unique_ptr (exclusive ownership)
    {
        cout << "Example 1: unique_ptr (exclusive ownership)" << endl;
        unique_ptr<DataNode> node1(new DataNode(42));
        // OR: auto node1 = make_unique<DataNode>(42);

        cout << "Node value: " << node1->value << endl;
        cout << "When scope ends, node1 is automatically deleted" << endl;
    }  // node1 automatically deallocated here (destructor called)

    // Example 2: shared_ptr (shared ownership)
    {
        cout << "\nExample 2: shared_ptr (reference counting)" << endl;
        shared_ptr<DataNode> node2 = make_shared<DataNode>(100);

        {
            shared_ptr<DataNode> node2_copy = node2;  // Share ownership
            cout << "Reference count: " << node2.use_count() << endl;
        }  // node2_copy goes out of scope; reference count decreases

        cout << "Reference count: " << node2.use_count() << endl;
        cout << "node2 will be deleted when all references are gone" << endl;
    }  // node2 automatically deallocated here

    // Example 3: unique_ptr in containers
    {
        cout << "\nExample 3: unique_ptr in vector container" << endl;
        vector<unique_ptr<DataNode>> nodes;

        nodes.push_back(make_unique<DataNode>(10));
        nodes.push_back(make_unique<DataNode>(20));
        nodes.push_back(make_unique<DataNode>(30));

        cout << "Created " << nodes.size() << " nodes in vector" << endl;
        cout << "When vector is destroyed, all nodes are automatically deleted" << endl;
    }  // All nodes in vector automatically deleted

    cout << "\n=== RAII ensures automatic memory cleanup ===" << endl;

    return 0;
}

// Run with: g++ cpp_smart_ptr.cpp && ./a.out
// Smart pointers use RAII: memory automatically freed when pointer goes out of scope
