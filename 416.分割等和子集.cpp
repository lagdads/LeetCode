/*
 * @lc app=leetcode.cn id=416 lang=cpp
 * [416] 分割等和子集 (Medium)
 * https://leetcode.cn/problems/partition-equal-subset-sum/description/
 *
 * 题意：给你一个 只包含正整数 的 非空 数组 nums 。请你判断是否可以将这个数组分割成两个子集，使得两个子集的元素和相等。
 *
 * 示例：
 *   1. 输入：nums = [1,5,11,5] | 输出：true
 *   2. 输入：nums = [1,2,3,5] | 输出：false
 *
 * 数据范围：1；1
 *
 * 思路：若总和为奇数直接返回 false，否则转化为容量为 sum/2 的 0-1 背包，逆序更新一维布尔数组 dp。
 * 时间复杂度：O(n·target) 空间复杂度：O(target)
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
    bool canPartition(vector<int>& nums) {
        
    }
};
// @lc code=end
