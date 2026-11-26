#include <bits/stdc++.h>
#include <stdexcept>


template <class T>
class BTreeNode{
    int order;
    bool isRoot;
    int myKey;
    vector <int> keys;
    T value;
    BTreeNode <T>* parent = nullptr;
    std::vector <BTreeNode<T>* children;
    BTreeNode(int key, T& value, BTreeNode<T>* parent){
        this->myKey = key;
        this->value = value;
        this->parent = parent;
    }

    BTreeNode<T>* search(int key){
        // returns the first occurence of a key in the BtreeNode
        if(this->keys.empty()) throw std::out_of_range("List of keys empty"); // update the string to include the pointer to the node later
        if(key < this->keys.front() || key > this->keys.back()) return nullptr;
        int index = lower_bound(this->keys.begin(), this->keys.end()) - this->keys.begin();
        // lower bound returns the first index equal to or greater than
        if(index == this->keys.size()) return nullptr;
        if(this->keys[index] != key) return nullptr;
        return this->children[index];
    }

    BTreeNode<T>* insert(int key){
        // you have to ensure that all the 
    }

    BTreeNode<T>* delete(int key){

    }
};


