/*
 * @lc app=leetcode.cn id=394 lang=cpp
 * [394] 字符串解码 (Medium)
 * https://leetcode.cn/problems/decode-string/description/
 *
 * 题意：给定一个经过编码的字符串，返回它解码后的字符串。
 * 编码规则为: k[encoded_string]，表示其中方括号内部的 encoded_string 正好重复 k 次。注意 k 保证为正整数。
 * 你可以认为输入字符串总是有效的；输入字符串中没有额外的空格，且输入的方括号总是符合格式要求的。
 * 此外，你可以认为原始数据不包含数字，所有的数字只表示重复的次数 k ，例如不会出现像 3a 或 2[4] 的输入。
 * 测试用例保证输出的长度不会超过 10^5。
 *
 * 示例：
 *   1. 输入：s = "3[a]2[bc]" | 输出："aaabcbc"
 *   2. 输入：s = "3[a2[c]]" | 输出："accaccacc"
 *   3. 输入：s = "2[abc]3[cd]ef" | 输出："abcabccdcdcdef"
 *   4. 输入：s = "abc3[cd]xyz" | 输出："abccdcdcdxyz"
 *
 * 数据范围：1 <= s.length <= 30；s 由小写英文字母、数字和方括号 '[]' 组成；s 保证是一个 有效 的输入；s 中所有整数的取值范围为 [1, 300]
 *
 * 思路：使用栈（或双栈分别存倍数与前缀串），遇 '[' 入栈当前状态，遇 ']' 弹出并按倍数重复拼接子串。
 * 时间复杂度：O(|out|) 空间复杂度：O(|out|)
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
    string decodeString(string s) {
        
    }
};
// @lc code=end
