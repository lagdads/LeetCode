/*
 * @lc app=leetcode.cn id=34 lang=cpp
 * [34] 在排序数组中查找元素的第一个和最后一个位置 (Medium)
 * https://leetcode.cn/problems/find-first-and-last-position-of-element-in-sorted-array/description/
 *
 * 题意：给你一个按照非递减顺序排列的整数数组 nums，和一个目标值 target。请你找出给定目标值在数组中的开始位置和结束位置。
 * 如果数组中不存在目标值 target，返回 [-1, -1]。
 * 你必须设计并实现时间复杂度为 O(log n) 的算法解决此问题。
 *
 * 示例：
 *   1. 输入：nums = [5,7,7,8,8,10], target = 8 | 输出：[3,4]
 *   2. 输入：nums = [5,7,7,8,8,10], target = 6 | 输出：[-1,-1]
 *   3. 输入：nums = [], target = 0 | 输出：[-1,-1]
 *
 * 数据范围：0 <= nums.length <= 10^5；-10^9 <= nums[i] <= 10^9；nums 是一个非递减数组；-10^9 <= target <= 10^9
 *
 * 思路：执行两次二分查找，分别定位首个 >= target 与首个 > target 的位置（减 1 即右边界）。
 * 时间复杂度：O(log n) 空间复杂度：O(1)
 */
#include <algorithm>
#include <cmath>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
// @lc code=start
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
    }
};
// @lc code=end
