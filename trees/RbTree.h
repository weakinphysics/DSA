#include <bits/stdc++.h>


using namespace std;

class RBTreeNode{
    bool isRoot;
    bool sentinel;
    int blackHeight = 0;
    bool color; // 0 black, 1 red
    int key;

    RBTreeNode* parent;
    RBTreeNode* left;
    RBTreeNode* right;

    RBTreeNode(int key, RBTreeNode* parent){
        this->key = key;
        this->parent = parent;
        this->color = 1;
    }

    void insert(int key){
        // to be implemented
    }

    void erase(int key){
        // to be implemented
    }

    void insertFixup(){

    }

    void eraseFixup(){

    }

    void rotateLeft(){

    }

    void rotateRight(){
        
    }

};