/*
 * @lc app=leetcode.cn id=62 lang=cpp
 * [62] 不同路径 (Medium)
 * https://leetcode.cn/problems/unique-paths/description/
 *
 * 题意：一个机器人位于一个 m x n 网格的左上角。机器人每次只能向下或者向右移动一步，试图达到网格的右下角。问总共有多少条不同的路径？
 *
 * 示例：
 *   1. 输入：m = 3, n = 7 | 输出：28
 *   2. 输入：m = 3, n = 2 | 输出：3
 *   3. 输入：m = 7, n = 3 | 输出：28
 *   4. 输入：m = 3, n = 3 | 输出：6
 *
 * 数据范围：1 <= m, n <= 100；题目数据保证答案小于等于 2 * 10^9。
 *
 * 思路：二维动态规划，首行首列初始化为 1，其余格子 dp[i][j] = dp[i - 1][j] + dp[i][j - 1]。
 * 时间复杂度：O(mn) 空间复杂度：O(mn)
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

struct ListNode {
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode {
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
    int uniquePaths(int m, int n) {
        auto dp = vector<vector<int>>(m, vector<int>(n,0));
		for(int i = 0; i <n;i ++){
			dp[0][i] = 1;
		}
		for(int i = 0; i <m;i ++){
			dp[i][0] = 1;
		}
		for(int i = 1; i < m ;i++){
			for (int j = 1; j < n;j++){
				dp[i][j] = dp[i-1][j] + dp[i][j-1];
			}

		}
		return dp[m-1][n-1];
    }
};
// @lc code=end

