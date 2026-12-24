/*
 * @lc app=leetcode.cn id=300 lang=cpp
 * [300] 最长递增子序列 (Medium)
 * https://leetcode.cn/problems/longest-increasing-subsequence/description/
 *
 * 题意：给你一个整数数组 nums，找到其中最长严格递增子序列的长度。
 * 子序列是由数组派生而来的序列，删除（或不删除）数组中的元素而不改变其余元素的顺序。
 *
 * 示例：
 *   1. 输入：nums = [10,9,2,5,3,7,101,18] | 输出：4
 *   2. 输入：nums = [0,1,0,3,2,3] | 输出：4
 *   3. 输入：nums = [7,7,7,7,7,7,7] | 输出：1
 *
 * 数据范围：1 <= nums.length <= 2500；-10^4 <= nums[i] <= 10^4。
 *
 * 思路：动态规划，dp[i] 表示以 nums[i] 结尾的最长严格递增子序列长度，枚举 j < i 转移并取最大值。
 * 时间复杂度：O(n^2) 空间复杂度：O(n)
 */
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <string>
#include <cmath>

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
class Solution
{
public:
    inline int lengthOfLIS(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> dp(n, 1);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < i; j++)
            {
                if (nums[j] < nums[i])
                {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
        }
        return *max_element(dp.begin(), dp.end());
    }
};
// @lc code=end
