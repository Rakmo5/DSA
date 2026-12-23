#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <stack>
#include <queue>

using namespace std;

/*
 * Problem: Diameter of Binary Tree
 * Difficulty: Easy
 * Level: Level 1
 * Pattern: Tree DFS / Recursion
 * Why/Skill: Return subtree information
 * 
 * Problem Statement:
 * (Solve this on LeetCode: https://leetcode.com/problems/diameter-of-binary-tree/)
 * 
 * Hints:
 * - If you get stuck, ask me for a hint in the chat!
 */

class Solution {
public:
    // TODO: Implement your solution here

    // Calculate the max depth of left sub tree and right sub tree from root
    // recursive function curr= root
    // max_depth{
    // if curr == null ptr return 0
    // left = max_depth(curr->left)
    // right = max_depth(curr->right)
    // return 1+ max(left,right)
    // }
    // max_depth_right = max_depth(curr->right)
    // max_depth_left = max_depth(curr->left)
    // if left sub tree doesnt exist left = 0 else left =1 , if right subtree doesnt exist then right =0 , else right =1
    // int diameter = left+right+max_depth_left_+max_depth_right
    // return diameter
};  

int main() {
    cout << "Running No. 26: Diameter of Binary Tree..." << endl;
    Solution solver;
    // Add test cases here
    return 0;
}
