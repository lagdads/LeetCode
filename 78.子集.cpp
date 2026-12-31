/*
 * @lc app=leetcode.cn id=78 lang=cpp
 * [78] 子集 (Medium)
 * https://leetcode.cn/problems/subsets/description/
 *
 * 题意：给你一个整数数组 nums ，数组中的元素 互不相同 。返回该数组所有可能的子集（幂集）。
 * 解集 不能 包含重复的子集。你可以按 任意顺序 返回解集。
 *
 * 示例：
 *   1. 输入：nums = [1,2,3] | 输出：[[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
 *   2. 输入：nums = [0] | 输出：[[],[0]]
 *
 * 数据范围：1 <= nums.length <= 10；-10 <= nums[i] <= 10；nums 中的所有元素 互不相同
 *
 * 思路：回溯法按起始下标枚举子集，每次进入递归先收集当前路径，再向后选择元素扩展。
 * 时间复杂度：O(n·2^n) 空间复杂度：O(n)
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
        vector<vector<int>> subsets(vector<int>& nums) {
            if (nums.empty()) return {{}};
    
            vector<int> next = {nums.begin() + 1, nums.end()};
            vector<vector<int>> ans = subsets(next);
    
            int n = ans.size();
            // [1,2,3] 提供 1, 12, 13,123
            // [2,3] 提供 2, 23
            // [3] 提供 3
            for (int i = 0; i < n; i++) {
                vector<int> curr = ans[i];
                curr.push_back(nums[0]);
                ans.push_back(curr);
            }
    
            return ans;
        }
    };

// @lc code=end
