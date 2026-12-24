/*
 * @lc app=leetcode.cn id=287 lang=cpp
 * [287] 寻找重复数 (Medium)
 * https://leetcode.cn/problems/find-the-duplicate-number/description/
 *
 * 题意：给定一个包含 n + 1 个整数的数组 nums ，其数字都在 [1, n] 范围内（包括 1 和 n），可知至少存在一个重复的整数。
 * 假设 nums 只有 一个重复的整数 ，返回 这个重复的数 。
 * 你设计的解决方案必须 不修改 数组 nums 且只用常量级 O(1) 的额外空间。
 *
 * 示例：
 *   1. 输入：nums = [1,3,4,2,2] | 输出：2
 *   2. 输入：nums = [3,1,3,4,2] | 输出：3
 *   3. 输入：nums = [3,3,3,3,3] | 输出：3
 *
 * 数据范围：1 <= n <= 10^5；nums.length == n + 1；1 <= nums[i] <= n；nums 中 只有一个整数 出现 两次或多次 ，其余整数均只出现 一次
 *
 * 思路：将数组视为 i -> nums[i] 的链表，使用 Floyd 快慢指针判环并寻找入环点即为重复数。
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
    int findDuplicate(vector<int>& nums) {
        
    }
};
// @lc code=end
