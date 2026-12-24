/*
 * @lc app=leetcode.cn id=189 lang=cpp
 * [189] 轮转数组 (Medium)
 * https://leetcode.cn/problems/rotate-array/description/
 *
 * 题意：给定一个整数数组 nums，将数组中的元素向右轮转 k 个位置，其中 k 是非负数。
 *
 * 示例：
 *   1. 输入：nums = [1,2,3,4,5,6,7], k = 3 | 输出：[5,6,7,1,2,3,4]
 *   2. 输入：nums = [-1,-100,3,99], k = 2 | 输出：[3,99,-1,-100]
 *
 * 数据范围：1 <= nums.length <= 10^5；-2^31 <= nums[i] <= 2^31 - 1；0 <= k <= 10^5。
 *
 * 思路：先对 k 取模，再通过三次原地反转（整体反转、前 k 个反转、后 n-k 个反转）完成右移。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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
    // 旋转三次
    void rotate(vector<int> &nums, int k)
    {
        int n = nums.size();
        k = k % n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};
// @lc code=end
