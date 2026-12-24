/*
 * @lc app=leetcode.cn id=763 lang=cpp
 * [763] 划分字母区间 (Medium)
 * https://leetcode.cn/problems/partition-labels/description/
 *
 * 题意：给你一个字符串 s 。我们要把这个字符串划分为尽可能多的片段，同一字母最多出现在一个片段中。例如，字符串 "ababcc" 能够被分为 ["abab", "cc"]，但类似 ["aba", "bcc"] 或 ["ab", "ab", "cc"] 的划分是非法的。
 * 注意，划分结果需要满足：将所有划分结果按顺序连接，得到的字符串仍然是 s 。
 * 返回一个表示每个字符串片段的长度的列表。
 *
 * 示例：
 *   1. 输入：s = "ababcbacadefegdehijhklij" | 输出：[9,7,8]
 *   2. 输入：s = "eccbbbbdec" | 输出：[10]
 *
 * 数据范围：1 <= s.length <= 500；s 仅由小写英文字母组成
 *
 * 思路：先记录每个字符最后出现的位置，再遍历维护当前片段最远右端 end，到达 i == end 时切分并记录长度。
 * 时间复杂度：O(n) 空间复杂度：O(1)（字符集大小 26）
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
    vector<int> partitionLabels(string s) {
        
    }
};
// @lc code=end
