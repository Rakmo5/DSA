#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <stack>
#include <queue>
#include <cassert>

using namespace std;

/*
 * Problem: Search in Rotated Sorted Array (LeetCode 33)
 * Difficulty: Medium
 * Level: Level 1
 * Pattern: Binary Search (Pivot Search + Subarray Binary Search)
 * Why/Skill: Find pivot and select valid sorted sub-range in O(log N)
 * 
 * Complexity:
 * - Time Complexity: O(log N) logarithmic search time.
 * - Space Complexity: O(1) constant auxiliary space.
 */

class Solution {
public:
    int search(vector<int>& v, int target) {
        if (v.empty()) return -1;

        // Pass 1: Find the pivot (index of the smallest element)
        int left = 0;
        int right = v.size() - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (v[mid] > v[right]) {
                left = mid + 1; // Pivot is in right half
            } else {
                right = mid;    // Pivot is at mid or left half
            }
        }

        int pivot = left;

        // Decide which sorted subarray to search based on target
        if (target <= v[v.size() - 1]) {
            left = pivot;
            right = v.size() - 1;
        } else {
            left = 0;
            right = pivot - 1;
        }

        // Pass 2: Standard Binary Search on selected subarray
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (v[mid] == target) {
                return mid;
            } else if (v[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return -1;
    }

    // Pass 1 approch
    // Code here
};



int main() {
    cout << "Running No. 18: Search in Rotated Sorted Array..." << endl;
    Solution solver;
    
    // Test Case 1: Standard user example
    vector<int> nums1 = {5, 6, 7, 8, 9, 1, 2, 3, 4};
    assert(solver.search(nums1, 3) == 7);
    cout << "Test Case 1 Passed: search(3) -> index 7" << endl;

    // Test Case 2: Target is the last element
    assert(solver.search(nums1, 4) == 8);
    cout << "Test Case 2 Passed: search(4) -> index 8" << endl;

    // Test Case 3: Target is the first element
    assert(solver.search(nums1, 5) == 0);
    cout << "Test Case 3 Passed: search(5) -> index 0" << endl;

    // Test Case 4: Target is the maximum element
    assert(solver.search(nums1, 9) == 4);
    cout << "Test Case 4 Passed: search(9) -> index 4" << endl;

    // Test Case 5: Target not found
    assert(solver.search(nums1, 10) == -1);
    cout << "Test Case 5 Passed: search(10) -> index -1" << endl;

    // Test Case 6: LeetCode example
    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    assert(solver.search(nums2, 0) == 4);
    cout << "Test Case 6 Passed: search(0) -> index 4" << endl;

    cout << "\nAll test cases passed successfully!" << endl;
    return 0;
}
