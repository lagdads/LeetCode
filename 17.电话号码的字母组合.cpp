/*
 * @lc app=leetcode.cn id=17 lang=cpp
 *
 * [17] 电话号码的字母组合 (Medium)
 * https://leetcode.cn/problems/letter-combinations-of-a-phone-number/description/
 *
 * 题意：给定一个仅包含数字 2-9 的字符串，返回所有它能表示的字母组合。答案可以按 任意顺序 返回。
 * 给出数字到字母的映射如下（与电话按键相同）。注意 1 不对应任何字母。
 *
 * 示例：
 *   1. 输入：digits = "23" | 输出：["ad","ae","af","bd","be","bf","cd","ce","cf"]
 *   2. 输入：digits = "2" | 输出：["a","b","c"]
 *
 * 数据范围：1 <= digits.length <= 4；digits[i] 是范围 ['2', '9'] 的一个数字
 *
 * 思路：使用回溯 DFS 按数字索引逐层枚举映射字母并拼接路径。
 * 时间复杂度：O(3^m·4^n) 空间复杂度：O(m + n)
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
    unordered_map<char,string> pairs{
        {'2',"abc"},
        {'3',"def"},
        {'4',"ghi"},
        {'5',"jkl"},
        {'6',"mno"},
        {'7',"pqrs"},
        {'8',"tuv"},
        {'9',"wxyz"}
    };
public: // 回溯算法，组合
    vector<string> letterCombinations(string digits) {
        vector<string> output = {};
        if (digits.empty()) return output; 

        auto next = letterCombinations(digits.substr(1)); 
        for (auto c: pairs[digits[0]]){
            // 如果当前只有位数，只输出自己
            if (next.empty()) output.push_back({c}); 
            // 否则和后面的每个组合都输出
            for (string s: next) output.push_back(c + s);
          
        }
        return output;
    }
};
// @lc code=end
