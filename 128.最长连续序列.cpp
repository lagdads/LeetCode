/*
 * @lc app=leetcode.cn id=128 lang=cpp
 * [128] 最长连续序列 (Medium)
 * https://leetcode.cn/problems/longest-consecutive-sequence/description/
 *
 * 题意：给定一个未排序的整数数组 nums ，找出数字连续的最长序列（不要求序列元素在原数组中连续）的长度。
 * 请你设计并实现时间复杂度为 O(n) 的算法解决此问题。
 *
 * 示例：
 *   1. 输入：nums = [100,4,200,1,3,2] | 输出：4
 *   2. 输入：nums = [0,3,7,2,5,8,4,6,0,1] | 输出：9
 *   3. 输入：nums = [1,0,1,2] | 输出：3
 *
 * 数据范围：0 <= nums.length <= 10^5；-10^9 <= nums[i] <= 10^9
 *
 * 思路：将所有数字存入 unordered_set，仅当 x-1 不在集合中时作为序列起点向后连续计数。
 * 时间复杂度：O(n) 空间复杂度：O(n)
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
    int longestConsecutive(vector<int>& nums) {
        
    }
};
// @lc code=end
