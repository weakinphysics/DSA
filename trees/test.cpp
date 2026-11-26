#include "trees.hpp"
#include <stdexcept> 


using namespace std;


template <class T> 
template <class F>
void Tree<T>::inOrderWalk(TreeNode <T>* root, F&& func){
    // processes the left subtree, then the right subtree 
    this->left->inOrderWalk();
    F(T);
    this->right->inOrderWalk();
} 


template <class T>
template <class F>
void Tree<T>::executeTreeWalk(int *order, int* when, F&& func){
    int n = this->children.size();
    int nodePose = when[this->key];
    if(n == 0) throw std::out_of_range("Children is empty, initialize first");
    if(n < nodePose) throw std::out_of_range("Array too small to include ops on curr");
    for(int i = 0; i < nodePose; i++){
        int element = *(order + i);
        this->children[element]->executeTreeWalk(order, when, func);
    }
    func(this);
    for(int i = nodePose; i < n; i++){
        int element = *(order + i);
        this->children[element]->executeTreeWalk(order, when, func);
    }
    return;
}





int main(){
    BST<int> b;
    int mango = 0;
    for(int i = 0; i < 30; i++){
        mango = i;
        b.insertNode(mango);
    }
    int bhadwa = 3;
    bool status = b.deleteNode(bhadwa);
    TreeNode<int>* res = b.successor(4);
    b.executeTreeWalk(INORDER_WALK);
    return 0;
}