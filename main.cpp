#include "Tree.hpp"
#include <iostream>
using namespace std;

void testCounts(Tree *root);
void testTraversals(Tree *root);

int main() {
    /** Assemble a tree representing the expression "(x + 5) * (3 - y)":
     *
     *            *   root
     *          /   \
     *         +     -   internal nodes
     *        / \   / \
     *       x   5 3   y   leaves
     */
    Tree n_x('x'), n_5('5'), n_3('3'), n_y('y');
    Tree n_plus('+', &n_x, &n_5), n_minus('-', &n_3, &n_y);
    Tree n_times('*', &n_plus, &n_minus);

    cout << "Test 1:" << endl;
    testCounts(&n_times);
    testTraversals(&n_times);
    cout << endl;

    /** Assemble a tree of the following:
     *
     *        M    root
     *       / \
     *      E   T    internal nodes
     *     / \   \
     *    B   G   Z    mixture of internal nodes and leaves
     *       /
     *      F        leaves
     */
    Tree n_f('F');
    Tree n_b('B'), n_g('G', &n_f), n_z('Z');
    Tree n_e('E', &n_b, &n_g), n_t('T', nullptr, &n_z);
    Tree n_m('M', &n_e, &n_t);

    cout << "Test 2:" << endl;
    testCounts(&n_m);
    testTraversals(&n_m);
    cout << endl;

    /** Assemble a silly "tree" that looks kind of like a Linked List
     *
     *  1       root
     *   \
     *    2     -.
     *     \     |
     *      3    |- internal nodes
     *     /     |
     *    4     -'
     *   /
     *  5       leaf
     */
    Tree n5('5');
    Tree n4('4', nullptr, &n5);
    Tree n3('3', nullptr, &n4);
    Tree n2('2', &n3);
    Tree n1('1', &n2);

    cout << "Test 3:" << endl;
    testCounts(&n1);
    testTraversals(&n1);
    cout << endl;

    return 0;
}

// Given the root of a tree,
// perform each of the three tree traversals discussed in lecture.
void testTraversals(Tree *root) {
    cout << " Pre-Order: " << std::flush;
    printPreOrder(root);
    cout << endl;

    cout << "  In-Order: " << std::flush;
    printInOrder(root);
    cout << endl;

    cout << "Post-Order: " << std::flush;
    printPostOrder(root);
    cout << endl;
}

// Given the root of a tree,
// report some metrics on its structure
void testCounts(Tree *root) {
    cout << "    Height: " << std::flush;
    cout << height(root) << endl;

    cout << "   # Nodes: " << std::flush;
    cout << numNodes(root) << endl;

    cout << "  # Leaves: " << std::flush;
    cout << numLeaves(root) << endl;
}
