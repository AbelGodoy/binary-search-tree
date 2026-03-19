#include <iostream>
#include <list>
#include "Myheap.hpp"
#include "PQueue.hpp"
#include "BST.hpp"

using namespace std;

int main() {
    PQueue<string> pq;
    pq.push(7, "Take out trash");
    pq.push(9, "Do HW");
    pq.push(10, "Get groceries");
    pq.push(8, "Make dinner");
    pq.push(4, "Watch TV");

    while (!pq.empty()) {
        cout << pq.front() << "\n";
        pq.pop();
    }
    cout << "\n";

    cout << "Problem 2: === Binary Search Tree Demo === \n";
    cout << "---------------------------------\n";
    simpleBST<int> bst1;
    int vals1[] = {10, 7, 12, 2, 9, 11, 14};
    cout << "Inserting values: ";
    for (int v : vals1) {
        cout << v << " ";
        bst1.insert(v);
    }
    cout << "\n";

    list<int> ordered;
    createOrderedList(bst1.getRoot(), ordered);

    cout << "Ordered list from BST (least to greatest):\n  ";
    for (int x : ordered) {
        cout << x << " ";
    }
    cout << "\n\n";

    cout << "Problem 3: === Binary Search Tree Range Query === \n";
    cout << "-------------------------\n";
    simpleBST<int> bst2;
    int vals2[] = {20, 8, 25, 7, 18, 22, 28};
    cout << "Inserting values: ";
    for (int v : vals2) {
        cout << v << " ";
        bst2.insert(v);
    }
    cout << "\n";

    cout << "Values in range [5, 19]:\n  ";
    printRange(bst2.getRoot(), 5, 19);
    cout << "\n\n";

    cout << "=== All tests completed successfully! ===\n";
    
    return 0;
}
