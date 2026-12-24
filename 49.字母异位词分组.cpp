/*
 * @lc app=leetcode.cn id=49 lang=cpp
 * [49] 字母异位词分组 (Medium)
 * https://leetcode.cn/problems/group-anagrams/description/
 *
 * 题意：给你一个字符串数组，请你将字母异位词组合在一起。可以按任意顺序返回结果列表。
 *
 * 示例：
 *   1. 输入：strs = ["eat","tea","tan","ate","nat","bat"] | 输出：[["bat"],["nat","tan"],["ate","eat","tea"]]
 *   2. 输入：strs = [""] | 输出：[[""]]
 *   3. 输入：strs = ["a"] | 输出：[["a"]]
 *
 * 数据范围：1 <= strs.length <= 10^4；0 <= strs[i].length <= 100；strs[i] 仅包含小写字母。
 *
 * 思路：将每个字符串排序后作为键存入 unordered_map，把相同键的原字符串归入同一组。
 * 时间复杂度：O(n·k log k)（k 为最大字符串长度） 空间复杂度：O(n·k)
 */


#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;



// @lc code=start
class Solution
{

public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {

        unordered_map<string, vector<string>> dic;
        for (string str : strs)
        {
            // 拷贝
            string sorted_str = str;
            std::sort(sorted_str.begin(), sorted_str.end());
            if (dic.contains(sorted_str))
            {
                dic[sorted_str].push_back(str);
            }
            else
            {
                dic[sorted_str] = {str};
            }
        }

        vector<vector<string>> ans;
        for (auto str : dic)
        {
            ans.push_back(str.second);
        }
        return ans;
    }
};
// @lc code=end
