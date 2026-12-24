/*
 * @lc app=leetcode.cn id=169 lang=cpp
 * [169] 多数元素 (Easy)
 * https://leetcode.cn/problems/majority-element/description/
 *
 * 题意：给定一个大小为 n 的数组 nums ，返回其中的多数元素。多数元素是指在数组中出现次数 大于 ⌊ n/2 ⌋ 的元素。
 * 你可以假设数组是非空的，并且给定的数组总是存在多数元素。
 *
 * 示例：
 *   1. 输入：nums = [3,2,3] | 输出：3
 *   2. 输入：nums = [2,2,1,1,1,2,2] | 输出：2
 *
 * 数据范围：n == nums.length；1 <= n <= 5 * 10^4；-10^9 <= nums[i] <= 10^9；输入保证数组中一定有一个多数元素
 *
 * 思路：Boyer-Moore 摩尔投票法，维护候选众数与计数，相同加一、不同减一、归零时更换候选。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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
    int majorityElement(vector<int>& nums) {
        
    }
};
// @lc code=end
