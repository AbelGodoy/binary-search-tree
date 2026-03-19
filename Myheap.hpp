#ifndef MYHEAP_HPP
#define MYHEAP_HPP

#include <vector>
#include <stdexcept>

using namespace std;

template <class Item>
class Heap {
public:
    Heap();
    void insert(const Item& entry);
    void remove();
    Item top() const;
    bool empty() const;
    size_t size() const;
    
private:
    vector<Item> data;
    void heapifyUp(size_t index);
    void heapifyDown(size_t index);
};

#include "Myheap.template"

#endif
