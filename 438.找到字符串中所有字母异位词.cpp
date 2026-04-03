/*
 * @lc app=leetcode.cn id=438 lang=cpp
 *
 * [438] 找到字符串中所有字母异位词
 *
 * https://leetcode.cn/problems/find-all-anagrams-in-a-string/description/
 *
 * algorithms
 * Medium (54.56%)
 * Likes:    1914
 * Dislikes: 0
 * Total Accepted:    988.3K
 * Total Submissions: 1.8M
 * Testcase Example:  '"cbaebabacd"\n"abc"'
 *
 * 给定两个字符串 s 和
 * p，找到 s 中所有 p 的 异位词 的子串，返回这些子串的起始索引。不考虑答案输出的顺序。
 *
 *
 *
 * 示例 1:
 *
 *
 * 输入: s = "cbaebabacd", p = "abc"
 * 输出: [0,6]
 * 解释:
 * 起始索引等于 0 的子串是 "cba", 它是 "abc" 的异位词。
 * 起始索引等于 6 的子串是 "bac", 它是 "abc" 的异位词。
 *
 *
 * 示例 2:
 *
 *
 * 输入: s = "abab", p = "ab"
 * 输出: [0,1,2]
 * 解释:
 * 起始索引等于 0 的子串是 "ab", 它是 "ab" 的异位词。
 * 起始索引等于 1 的子串是 "ba", 它是 "ab" 的异位词。
 * 起始索引等于 2 的子串是 "ab", 它是 "ab" 的异位词。
 *
 *
 *
 *
 * 提示:
 *
 *
 * 1 <= s.length, p.length <= 3 * 10^4
 * s 和 p 仅包含小写字母
 *
 *
 */
#include <algorithm>
#include <cmath>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

struct ListNode {
	int val;
	ListNode* next;
	ListNode() : val(0), next(nullptr) {
	}
	ListNode(int x) : val(x), next(nullptr) {
	}
	ListNode(int x, ListNode* next) : val(x), next(next) {
	}
};

struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {
	}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {
	}
	TreeNode(int x, TreeNode* left, TreeNode* right)
		: val(x), left(left), right(right) {
	}
};
// @lc code=start
void add(unordered_map<char, int>& dic, char c) {
	dic[c] = !dic.contains(c) ? 1 : dic[c] + 1;
}

void pop(unordered_map<char, int>& dic, char c) {
	dic[c] = dic[c] - 1;
	if (dic[c] <= 0){
		dic.erase(c);
	}
}

// 维护一个滑动数组，对比字母数量
class Solution {
   public:
	vector<int> findAnagrams(string s, string p) {
		int n = p.length();
		int m = s.length();
		vector<int> result{};
		unordered_map<char, int> p_dic{};
		for (auto c : p) {
			add(p_dic, c);
		}
		unordered_map<char, int> window{};
		int i;

		// 前n个加入
		for (i = 0; i < n; i++) add(window, s[i]);

		i = 0;
		while (i + n < m) {
			if (p_dic == window) {
				result.push_back(i);
			}

			pop(window, s[i]);
			add(window, s[i + n]);
			i++;
		}
		// 最后一个
		if (p_dic == window) {
			result.push_back(i);
		}
		return result;
	}
};

// @lc code=end
