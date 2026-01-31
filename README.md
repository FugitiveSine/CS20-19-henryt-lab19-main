[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/mZ9l5C2F)
# Lab 19

## Directions

You will be implementing methods for Binary Trees:
* recursive methods to find the number of nodes, the number of leaves, and the height of a tree
* the three recursive tree traversals discussed in lecture: pre-order, in-order, and post-order

In this lab, a Tree is merely a `struct` containing
1. The data (a single character) at that node of the tree
2. Two pointers to subtrees

**Bonus** (not for extra credit):
You may notice that the in-order traversal for the mathematical expression test
looks a lot like the infix notation for the expression--but
there are no parentheses, so it would have the wrong order of operations.
* How would you modify your in-order traversal to include parentheses?
  i.e., to output `((x + 5 ) * (3 - y ))`
* What do you notice about the other traversals for the expression?

## Notes

* An empty (sub)tree is represented by `nullptr`.
    * Your base cases will often involve checking if the tree is empty
* For counting the nodes/leaves/height, find out the answers for the subtrees and then combine them
* Recall that the traversal orderings are as follows:
    * pre-order: root, left, right
    * in-order: left, root, right
    * post-order: left, right, root
* `main` creates the trees for the test in a rather cumbersome way
  by making each node of the tree a local variable (on the stack).
    * There are better ways to do it using dynamic memory,
      but we are avoiding those problems for now.
      (How do you `delete` a tree? Recursively...)

## Sample Output

```
Test 1:
    Height: 3
   # Nodes: 7
  # Leaves: 4
 Pre-Order: * + x 5 - 3 y 
  In-Order: x + 5 * 3 - y 
Post-Order: x 5 + 3 y - * 

Test 2:
    Height: 4
   # Nodes: 7
  # Leaves: 3
 Pre-Order: M E B G F T Z 
  In-Order: B E F G M T Z 
Post-Order: B F G E Z T M 

Test 3:
    Height: 5
   # Nodes: 5
  # Leaves: 1
 Pre-Order: 1 2 3 4 5 
  In-Order: 3 4 5 2 1 
Post-Order: 5 4 3 2 1
```