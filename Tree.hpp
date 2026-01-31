#pragma once

// A recursive structure for trees of characters
struct Tree {
    // The character stored at this node of the tree
    char data;

    // Each tree has links to a left and a right subtree.
    // An empty subtree is indicated by nullptr
    Tree *left;
    Tree *right;

    // Constructor with default arguments, for convenience
    Tree(char d = ' ', Tree *ell = nullptr, Tree *r = nullptr) :
            data(d), left(ell), right(r) {
    }
};

// Counting function prototypes
int height(Tree *tree);
int numLeaves(Tree *tree);
int numNodes(Tree *tree);

// Traversal function prototypes
void printPreOrder(Tree *tree);
void printInOrder(Tree *tree);
void printPostOrder(Tree *tree);
