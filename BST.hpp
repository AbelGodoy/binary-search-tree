#ifndef BST_HPP
#define BST_HPP

#include <iostream>
#include <list>

using namespace std;

template <class Item>
struct BSTNode {
    Item data;
    BSTNode* left;
    BSTNode* right;
    
    BSTNode(const Item& val) : data(val), left(nullptr), right(nullptr) {}
};

template <class Item>
class simpleBST {
public:
    simpleBST() : root(nullptr) {}
    
    ~simpleBST() {
        clear(root);
    }
    
    void insert(const Item& val) {
        root = insertHelper(root, val);
    }
    
    bool search(const Item& val) const {
        return searchHelper(root, val);
    }
    
    BSTNode<Item>* getRoot() const {
        return root;
    }
    
private:
    BSTNode<Item>* root;
    
    BSTNode<Item>* insertHelper(BSTNode<Item>* node, const Item& val) {
        if (node == nullptr) {
            return new BSTNode<Item>(val);
        }
        
        if (val < node->data) {
            node->left = insertHelper(node->left, val);
        } else if (val > node->data) {
            node->right = insertHelper(node->right, val);
        }
        
        return node;
    }
    
    bool searchHelper(BSTNode<Item>* node, const Item& val) const {
        if (node == nullptr) {
            return false;
        }
        
        if (val == node->data) {
            return true;
        } else if (val < node->data) {
            return searchHelper(node->left, val);
        } else {
            return searchHelper(node->right, val);
        }
    }
    
    void clear(BSTNode<Item>* node) {
        if (node != nullptr) {
            clear(node->left);
            clear(node->right);
            delete node;
        }
    }
};

template <class Item>
void createOrderedList(BSTNode<Item>* node, list<Item>& orderedList) {
    if (node == nullptr) {
        return;
    }
    
    createOrderedList(node->left, orderedList);
    orderedList.push_back(node->data);
    createOrderedList(node->right, orderedList);
}

template <class Item>
void printRange(BSTNode<Item>* node, const Item& low, const Item& high) {
    if (node == nullptr) {
        return;
    }
    
    if (node->data > low) {
        printRange(node->left, low, high);
    }
    
    if (node->data >= low && node->data <= high) {
        cout << node->data << " ";
    }
    
    if (node->data < high) {
        printRange(node->right, low, high);
    }
}

#endif
