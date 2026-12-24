/*
 * @lc app=leetcode.cn id=22 lang=cpp
 * [22] 括号生成 (Medium)
 * https://leetcode.cn/problems/generate-parentheses/description/
 *
 * 题意：数字 n 代表生成括号的对数，请你设计一个函数，用于能够生成所有可能的并且 有效的 括号组合。
 *
 * 示例：
 *   1. 输入：n = 3 | 输出：["((()))","(()())","(())()","()(())","()()()"]
 *   2. 输入：n = 1 | 输出：["()"]
 *
 * 数据范围：1 <= n <= 8
 *
 * 思路：使用回溯法记录已用左、右括号数，仅当左括号小于 n 时加 '('、右括号小于左括号时加 ')'。
 * 时间复杂度：O(4^n / √n) 空间复杂度：O(n)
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
    vector<string> generateParenthesis(int n) {
        
    }
};
// @lc code=end
