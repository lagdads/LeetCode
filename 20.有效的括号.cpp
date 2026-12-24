/*
 * @lc app=leetcode.cn id=20 lang=cpp
 * [20] 有效的括号 (Easy)
 * https://leetcode.cn/problems/valid-parentheses/description/
 *
 * 题意：给定一个只包括 '('，')'，'{'，'}'，'['，']' 的字符串 s ，判断字符串是否有效。
 * 有效字符串需满足：
 * 左括号必须用相同类型的右括号闭合。
 * 左括号必须以正确的顺序闭合。
 * 每个右括号都有一个对应的相同类型的左括号。
 *
 * 示例：
 *   1. 输入：s = "()" | 输出：true
 *   2. 输入：s = "()[]{}" | 输出：true
 *   3. 输入：s = "(]" | 输出：false
 *   4. 输入：s = "([])" | 输出：true
 *   5. 输入：s = "([)]" | 输出：false
 *
 * 数据范围：1 <= s.length <= 10^4；s 仅由括号 '()[]{}' 组成
 *
 * 思路：使用栈匹配括号，遇左括号入栈，遇右括号检查栈顶是否对应并弹出。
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
    unordered_map<char, char> pair{
        {'(',')'},
        {'[',']'},
        {'{','}'},
        
    };

    bool isValid(string s) {
        stack<char> bracket_stack;
        for (auto c:s){
            if (c == '{' || c == '(' || c =='['){
                bracket_stack.push(c);
            }else {
                if (!bracket_stack.empty() and bracket_stack.top() == pair[c]) {
                    bracket_stack.pop();
                } else {
                    return false;
                }
            }

            
        }
        return bracket_stack.empty();
        
    }
};
// @lc code=end
