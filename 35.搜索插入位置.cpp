/*
 * @lc app=leetcode.cn id=35 lang=cpp
 * [35] 搜索插入位置 (Easy)
 * https://leetcode.cn/problems/search-insert-position/description/
 *
 * 题意：给定一个排序数组和一个目标值，在数组中找到目标值，并返回其索引。如果目标值不存在于数组中，返回它将会被按顺序插入的位置。
 * 请必须使用时间复杂度为 O(log n) 的算法。
 *
 * 示例：
 *   1. 输入：nums = [1,3,5,6], target = 5 | 输出：2
 *   2. 输入：nums = [1,3,5,6], target = 2 | 输出：1
 *   3. 输入：nums = [1,3,5,6], target = 7 | 输出：4
 *
 * 数据范围：1 <= nums.length <= 10^4；-10^4 <= nums[i] <= 10^4；nums 为 无重复元素 的 升序 排列数组；-10^4 <= target <= 10^4
 *
 * 思路：标准二分查找定位首个不小于 target 的下标。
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
    int searchInsert(vector<int>& nums, int target) {
        
    }
};
// @lc code=end
