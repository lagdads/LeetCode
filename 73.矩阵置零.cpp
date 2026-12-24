/*
 * @lc app=leetcode.cn id=73 lang=cpp
 * [73] 矩阵置零 (Medium)
 * https://leetcode.cn/problems/set-matrix-zeroes/description/
 *
 * 题意：给定一个 m x n 的矩阵，如果一个元素为 0，则将其所在行和列的所有元素都设为 0。请使用原地算法。
 *
 * 示例：
 *   1. 输入：matrix = [[1,1,1],[1,0,1],[1,1,1]] | 输出：[[1,0,1],[0,0,0],[1,0,1]]
 *   2. 输入：matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]] | 输出：[[0,0,0,0],[0,4,5,0],[0,3,1,0]]
 *
 * 数据范围：m == matrix.length；n == matrix[0].length；1 <= m, n <= 200；-2^31 <= matrix[i][j] <= 2^31 - 1。
 *
 * 思路：用两个数组额外记录首行与首列的 0 状态，其余位置借用首行首列作为置零标记，最后分步清零。
 * 时间复杂度：O(mn) 空间复杂度：O(m + n)
 */
#include <algorithm>
#include <cmath>
#include <iostream>
#include <map>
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
class Solution {
   public:
	void setZeroes(vector<vector<int>>& matrix) {
		int m = matrix.size();
		int n = matrix[0].size();
		auto n_has_zero = vector<char>(n, false);
		auto m_has_zero = vector<char>(m, false);
		for (int i = 0; i < m; i++) {
			for (int j = 0; j < n; j++) {
				// 先储存第一行第一列有没有0
				if (i == 0) {
					n_has_zero[j] = (matrix[i][j] == 0);
					continue;
				}
				if (j == 0) {
					m_has_zero[i] = (matrix[i][j] == 0);
					continue;
				}

				// 若其中有0，将第一行、列设为0
				if (matrix[i][j] == 0) {
					matrix[i][0] = 0;
					matrix[0][j] = 0;
				}
			}
		}
		for (int j = 1; j < n; j++) {
			if (matrix[0][j] == 0 || n_has_zero[j]) {
				for (int i = 1; i < m; i++) {
					matrix[i][j] = 0;
				}
			}
		}

		for (int i = 1; i < m; i++) {
			if (matrix[i][0] == 0 || m_has_zero[i]) {
				for (int j = 1; j < n; j++) {
					matrix[i][j] = 0;
				}
			}
		}

		// 第一行置零
		bool first_row_zero = false;
		for (int j = 0; j < n; j++) {
			if (n_has_zero[j]) {
				first_row_zero = true;
				break;
			}
		}
		if (first_row_zero) {
			for (int j = 0; j < n; j++) matrix[0][j] = 0;
		}

		// 第一列置零
		bool first_col_zero = n_has_zero[0];
		for (int i = 1; i < m; i++) {
			if (m_has_zero[i]) {
				first_col_zero = true;
				break;
			}
		}
		if (first_col_zero) {
			for (int i = 0; i < m; i++) matrix[i][0] = 0;
		}
	}
};
// @lc code=end
