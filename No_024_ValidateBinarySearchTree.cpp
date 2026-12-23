// #include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <cassert>
// #include <climits>

// using namespace std;

// /*
//  * Problem: Validate Binary Search Tree (LeetCode 98)
//  * Difficulty: Medium
//  * Level: Level 1
//  * Pattern: BST / Tree DFS
//  * Why/Skill: Exploit ordering invariant
//  * 
//  * Problem Statement:
//  * Given the root of a binary tree, determine if it is a valid binary search tree (BST).
//  * (Solve this on LeetCode: https://leetcode.com/problems/validate-binary-search-tree/)
//  * 
//  * Hints:
//  * - If you get stuck, ask me for a hint in the chat!
//  */

// // Definition for a binary tree node.
// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

// class Solution {
// public:
    
//     // for p we will use max_val and min val
//     bool isValidBST(TreeNode* root,long long min_val,long long max_val) {
//         // Create a current pointer for walk through
        
//         TreeNode*current=root;
//         // Check if its nullptr
//         // For binary tree left small then mid small then right
//         // write false condition
//         // if(current->val>current->right->val || current->val <current->left->val){
//         //     return false;
//         // }
//         // else{
//         //     // Check the left sub tree
//         //     isValidBST(current->left);
//         //     // Check the left sub tree
//         //     isValidBST(current->right);
//         // }
//             if (current==nullptr){
//                 return true;
//             }
            
//             if (current->val<=min_val || current->val>=max_val){
//                 return false;
//             }
//             // else{
//                 // pair k;
//                 // change the upper limit to current->val and lower limit to max_val
//                 // k.second= current->val;
//                 // k.first= max_val;
//             return
//             isValidBST(current->left,current->val, max_val) &&
//                 // change the lower limit to min_val and upper to current->val
//                 // k.first = min_val;
//                 // k.second= current->val;
//             isValidBST(current->right,min_val,current->val);

//             // }
        
//         // return (isValidBST(current->left)&&isValidBST(current->right));
//     }
// };

// int main() {
//     cout << "Running No. 24: Validate Binary Search Tree..." << endl;
//     Solution solver;
//     // Test 1
//     TreeNode* root1=new TreeNode(5);
//     root1->left = new TreeNode(3);
//     root1->left->left=new TreeNode(1);
//     root1->left->right=new TreeNode(4);
//     root1->right=new TreeNode(7);
//     root1->right->left=new TreeNode(6);
//     bool isBin= solver.isValidBST(root1,LLONG_MIN,LLONG_MAX);
//     if (isBin){
//         cout<<endl<<"Its a binary tree"<<endl;
//     }
//     else{
//         cout<<endl<<"Its not a binary tree";
//     }
//     return 0;
// }

#include<iostream>
#include<vector>
#include<climits>
#include<cassert>

using namespace std;

// Definition of binary tree node

struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(): val(0),left(nullptr),right(nullptr);
    TreeNode(int x):val(x),left(nullptr),right(nullptr);
    TreeNode(int x, TreeNode *left, TreeNode *right): val(x),left(left),right(right){};
};

class Solution{
    private:
    bool validate(TreeNode* node,long long min_val,long long max_val){
        if (node==nullptr){
            return true;
        }

        if(node->val<=min_val ||node->val>=max_val){
            return false;
        }
        return validate(node->left,min_val,node->val)&&
        validate(node->right,node->val,max_val);
    }
    public:
        bool isValidBST(TreeNode* root){
            return validate(root,LLONG_MIN,LLONG_MAX);
        }
};
int main() {
    cout << "Running No. 24: Validate Binary Search Tree...\n" << endl;
    Solution solver;
    // Test Case 1: Valid BST
    //         5
    //       /   \
    //      3     7
    //     / \   /
    //    1   4 6
    TreeNode* root1 = new TreeNode(5);
    root1->left = new TreeNode(3);
    root1->left->left = new TreeNode(1);
    root1->left->right = new TreeNode(4);
    root1->right = new TreeNode(7);
    root1->right->left = new TreeNode(6);
    cout << "Test 1 (Valid BST): ";
    if (solver.isValidBST(root1)) {
        cout << "PASSED -> It is a valid BST!" << endl;
    } else {
        cout << "FAILED" << endl;
    }
    assert(solver.isValidBST(root1) == true);
    // Test Case 2: Invalid BST (Root is 5, but 4 is in its right subtree!)
    //         5
    //       /   \
    //      1     4
    //           / \
    //          3   6
    TreeNode* root2 = new TreeNode(5);
    root2->left = new TreeNode(1);
    root2->right = new TreeNode(4);
    root2->right->left = new TreeNode(3);
    root2->right->right = new TreeNode(6);
    cout << "Test 2 (Invalid BST): ";
    if (!solver.isValidBST(root2)) {
        cout << "PASSED -> Correctly caught invalid BST!" << endl;
    } else {
        cout << "FAILED" << endl;
    }
    assert(solver.isValidBST(root2) == false);
    cout << "\nAll test cases passed successfully! 🎉" << endl;
    return 0;
}