/*
 * @lc app=leetcode.cn id=238 lang=cpp
 * [238] 除自身以外数组的乘积 (Medium)
 * https://leetcode.cn/problems/product-of-array-except-self/description/
 *
 * 题意：给你一个整数数组 nums，返回数组 answer，其中 answer[i] 等于 nums 中除 nums[i] 之外其余各元素的乘积。
 * 题目数据保证数组 nums 之中任意元素的全部前缀元素和后缀的乘积都在 32 位整数范围内。请不要使用除法，且在 O(n) 时间复杂度内完成此题。
 *
 * 示例：
 *   1. 输入：nums = [1,2,3,4] | 输出：[24,12,8,6]
 *   2. 输入：nums = [-1,1,0,-3,3] | 输出：[0,0,9,0,0]
 *
 * 数据范围：2 <= nums.length <= 10^5；-30 <= nums[i] <= 30；answer[i] 在 32 位整数范围内。
 *
 * 思路：先在输出数组 pre 中计算前缀积，再逆序遍历并用单个变量 suf 维护后缀积相乘。
 * 时间复杂度：O(n) 空间复杂度：O(1)（不计返回数组）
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
    vector<int> productExceptSelf(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> pre(n, 1);// 前缀积
        for (int i = 1; i < n; i++)
        {
            pre[i] = pre[i - 1] * nums[i - 1];
        }
        // 逆向遍历，补充前缀积中缺失的除了第i个数以外的积
        int suf = 1;
        for (int i = n - 1; i >= 0; i--)
        {
            pre[i] *= suf;
            suf *= nums[i];
        }
        return pre;
    }
};
// @lc code=end
