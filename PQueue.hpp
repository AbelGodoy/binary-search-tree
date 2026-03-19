#ifndef PQUEUE_HPP
#define PQUEUE_HPP

#include "Myheap.hpp"

template <class Item>
class pqEntry {
public:
    pqEntry(int p = 0, Item data = Item()) {
        priority = p;
        this->data = data;
    }
    
    friend bool operator <= (const pqEntry<Item>& a, const pqEntry<Item>& b) {
        return a.priority <= b.priority;
    }
    
    friend bool operator < (const pqEntry<Item>& a, const pqEntry<Item>& b) {
        return a.priority < b.priority;
    }
    
    friend bool operator > (const pqEntry<Item>& a, const pqEntry<Item>& b) {
        return a.priority > b.priority;
    }
    
    friend bool operator >= (const pqEntry<Item>& a, const pqEntry<Item>& b) {
        return a.priority >= b.priority;
    }
    
    Item getData() const {
        return data;
    }
    
    int getPriority() const {
        return priority;
    }
    
private:
    Item data;
    int priority;
};

template <class Item>
class PQueue {
public:
    void pop() {
        storage.remove();
    }
    
    void push(int priority, const Item& data) {
        pqEntry<Item> entry(priority, data);
        storage.insert(entry);
    }
    
    void push(const pqEntry<Item>& entry) {
        storage.insert(entry);
    }
    
    Item front() {
        return storage.top().getData();
    }
    
    bool empty() {
        return storage.empty();
    }
    
    size_t size() {
        return storage.size();
    }
    
private:
    Heap<pqEntry<Item>> storage;
};

#endif
