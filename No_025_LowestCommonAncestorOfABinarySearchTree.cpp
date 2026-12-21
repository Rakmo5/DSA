#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cassert>

using namespace std;

/*
 * Problem: Lowest Common Ancestor of a Binary Search Tree (LeetCode 235)
 * Difficulty: Medium
 * Level: Level 1
 * Pattern: Tree / LCA
 * Why/Skill: Use BST property
 * 
 * Problem Statement:
 * Given a binary search tree (BST), find the lowest common ancestor (LCA) node of two given nodes in the BST.
 * (Solve this on LeetCode: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/)
 * 
 * Hints:
 * - If you get stuck, ask me for a hint in the chat!
 */

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* current=root;
        // how about i try the finding the first node which is greater than or equalt to 1st number and less than or equal to larger number
        // compare the p & q , know which is big and small
        int smaller,greater;
        if (p->val>q->val){
            greater = p->val;
            smaller = q->val;
        }
        else {
            greater = q->val;
            smaller = p->val;
        }
        while(current!=nullptr){
        // if the current <= bigger && current >= lesser return current
            if (current->val <= greater && current->val >= smaller){
                return current;
            }
            
            // else if current > bigger search current = current->left
            else if(current->val>greater){
                current = current->left;
            }
            // else current-> right
            else{
                current= current->right;
            }
        }
        return nullptr;
    }
};


int main() {
    cout << "Running No. 25: Lowest Common Ancestor of a Binary Search Tree..." << endl;

    // Build BST: [6, 2, 8, 0, 4, 7, 9, null, null, 3, 5]
    TreeNode n6(6), n2(2), n8(8), n0(0), n4(4), n7(7), n9(9), n3(3), n5(5);
    n6.left = &n2;  n6.right = &n8;
    n2.left = &n0;  n2.right = &n4;
    n8.left = &n7;  n8.right = &n9;
    n4.left = &n3;  n4.right = &n5;

    Solution solver;

    // Test 1: Split at root (2 and 8 -> 6)
    assert(solver.lowestCommonAncestor(&n6, &n2, &n8) == &n6);

    // Test 2: Node is ancestor of itself (2 and 4 -> 2)
    assert(solver.lowestCommonAncestor(&n6, &n2, &n4) == &n2);

    // Test 3: Swapped argument order (8 and 2 -> 6)
    assert(solver.lowestCommonAncestor(&n6, &n8, &n2) == &n6);

    // Test 4: Deep subtree (3 and 5 -> 4)
    assert(solver.lowestCommonAncestor(&n6, &n3, &n5) == &n4);

    cout << "ALL 4 TEST CASES PASSED!" << endl;
    return 0;
}
