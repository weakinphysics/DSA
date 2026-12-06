#include <bits/stdc++.h>


using namespace std;

class RBTree{
    // fuck. 
    private:
    RBTreeNode* root;
    public:
    RBTree(){
        // to do 
    }
    

};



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
        this->color = 1; // always color the new node red
    }

    void insert(int newKey){
        // to be implemented
        if(this->key == newKey) return;
        if(this->key < newKey){
            if(this->right == nullptr){
                this->right = new RBTreeNode(newKey, this);
                return;
            }
            this->right->insert(newKey);
        }
        else{
            if(this->left == nullptr){
                this->left = new RBTreeNode(newKey, this);
                return;
            }
            this->left->insert(newKey);
        }
    }

    // how do you call the utilities of a funciton ? 

    static RBTreeNode* findMinima(RBTreeNode* root){
        // static functions do not get the this keyword
        // this just means all member functions and sub classes can SEE this function 
        // we should not grow the process function call stack. We use a while loop instead
        while(root){
            if(root->left) root = root->left;
            else break;
        }
        return root;
    }


    static RBTreeNode* findMaxima(RBTreeNode* root){
        while(root){
            if(root->right) root = root->right;
            else break;
        }
        return root;
    }

    RBTreeNode* findSuccessor(){
        // the operation is called on a specific node.
        RBTreeNode* rightSubTree = this->right;
        if(rightSubTree) return findMinima(rightSubTree);
        RBTreeNode* target = this;
        while(target->isRoot == false && target == target->parent->right){
            target = target->parent;
        }        
        if(target->isRoot) return nullptr; // no successor
        return target->parent;
    }


    RBTreeNode* findPredecessor(){
        RBTreeNode* leftSubTree = this->left;
        if(leftSubTree) return findMaxima(leftSubTree);
        RBTreeNode* target = this;
        while(target->isRoot == false && target == target->parent->left) target = target->parent;
        return (target->isRoot)?nullptr:target->parent;
    }


    void erase(int key){
        // to be implemented
        // we need to find the successor or predecessor
        // note that the RB tree is structured such that the successor can be at most 1 step away from a leaf node
        // we will work to find the successor like every other RB Tree implementation 

        // if this is the maximum node (no successor) then just remove it

    }

    static void insertFixup(){
        // the fixup operation is called at 
    }

    void eraseFixup(){

    }

    bool rotateLeft(){
        // this means the right child takes my place 
        RBTreeNode* papa = this->parent;
        RBTreeNode* newRoot = this->right;
        if(newRoot){
            if(this == papa->left) papa->left = newRoot;
            else papa->right = newRoot;
            newRoot->parent = papa;
            this->right = newRoot->left;
            newRoot->left = this;
            this->parent = newRoot;
            return true;
        }
        return false;
    }

    bool rotateRight(){
        RBTreeNode* papa = this->parent;
        RBTreeNode* newRoot = this->left;
        if(newRoot){
            if(this == papa->left) papa->left = this->left;
            else papa->right = this->right;
            newRoot->parent = papa;
            this->left = newRoot->right;
            newRoot->right = this;
            this->parent = newRoot;
            return true;
        }
        return false;
    }
};