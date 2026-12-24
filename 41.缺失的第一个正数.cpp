/*
 * @lc app=leetcode.cn id=41 lang=cpp
 * [41] 缺失的第一个正数 (Hard)
 * https://leetcode.cn/problems/first-missing-positive/description/
 *
 * 题意：给你一个未排序的整数数组 nums ，请你找出其中没有出现的最小的正整数。
 * 请你实现时间复杂度为 O(n) 并且只使用常数级别额外空间的解决方案。
 *
 * 示例：
 *   1. 输入：nums = [1,2,0] | 输出：3
 *   2. 输入：nums = [3,4,-1,1] | 输出：2
 *   3. 输入：nums = [7,8,9,11,12] | 输出：1
 *
 * 数据范围：1 <= nums.length <= 10^5；-2^31 <= nums[i] <= 2^31 - 1
 *
 * 思路：原地哈希，通过交换将值在 [1, n] 内的元素放到对应下标 x-1 处，再遍历找首个不匹配位置。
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
    int firstMissingPositive(vector<int>& nums) {
        
    }
};
// @lc code=end
