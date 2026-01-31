#include "Tree.hpp"
#include <iostream>
using namespace std;

/**
 * Functions to count things in a tree
 */

int height(Tree *tree) {
    // TODO
    if(tree == nullptr){// tree empty
        return 0;
    }else{
        int leftSide = height(tree->left);
        int rightSide = height(tree->right);

        return max(leftSide, rightSide) + 1;
    }
}

int numLeaves(Tree *tree) {
    // TODO
    if(tree == nullptr){ // tree is empty
        return 0;
    }else if(tree->left == nullptr && tree->right == nullptr){ // is a leaf
        return 1;
    }else{ // not a leaf, not empty (somewhere in the tree)
        return numLeaves(tree->left) + numLeaves(tree->right);
        
    }

}

int numNodes(Tree *tree) {
    // TODO
    if(tree == nullptr){
        return 0;
    }else{
        int left = numNodes(tree->left);
        int right = numNodes(tree->right);
        return left + right + 1;
    }
   
    
}

/**
 * Functions to traverse the tree
 */

// Print the characters of the tree in a pre-order traversal
void printPreOrder(Tree *tree) { // root, left, right
    if(tree != nullptr){
        cout << tree->data << " ";
    }

    if(tree->left != nullptr){
        printPreOrder(tree->left);
    }
    if(tree->right != nullptr){
        printPreOrder(tree->right);
    }
    
}

// Print the characters of the tree in an in-order traversal
void printInOrder(Tree *tree) {
    // TODO
    if(tree->left != nullptr){
        printInOrder(tree->left);
    }
    if(tree != nullptr){
        cout << tree->data << " ";
    }
    if(tree->right != nullptr){
        printInOrder(tree->right);
    }
}

// Print the characters of the tree in a post-order traversal
void printPostOrder(Tree *tree) {
    // TODO
    if(tree->left != nullptr){
        printPostOrder(tree->left);
    }
    if(tree->right != nullptr){
        printPostOrder(tree->right);
    }
     if(tree != nullptr){
        cout << tree->data << " ";
    }
}
