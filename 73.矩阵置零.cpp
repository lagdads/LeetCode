/*
 * @lc app=leetcode.cn id=73 lang=cpp
 *
 * [73] 矩阵置零
 *
 * https://leetcode.cn/problems/set-matrix-zeroes/description/
 *
 * algorithms
 * Medium (71.40%)
 * Likes:    1306
 * Dislikes: 0
 * Total Accepted:    683.7K
 * Total Submissions: 957.6K
 * Testcase Example:  '[[1,1,1],[1,0,1],[1,1,1]]'
 *
 * 给定一个 m x n 的矩阵，如果一个元素为 0 ，则将其所在行和列的所有元素都设为 0
 * 。请使用 原地 算法。
 *
 *
 *
 *
 *
 *
 * 示例 1：
 *
 *
 * 输入：matrix = [[1,1,1],[1,0,1],[1,1,1]]
 * 输出：[[1,0,1],[0,0,0],[1,0,1]]
 *
 *
 * 示例 2：
 *
 *
 * 输入：matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]
 * 输出：[[0,0,0,0],[0,4,5,0],[0,3,1,0]]
 *
 *
 *
 *
 * 提示：
 *
 *
 * m == matrix.length
 * n == matrix[0].length
 * 1 <= m, n <= 200
 * -2^31 <= matrix[i][j] <= 2^31 - 1
 *
 *
 *
 *
 * 进阶：
 *
 *
 * 一个直观的解决方案是使用  O(mn) 的额外空间，但这并不是一个好的解决方案。
 * 一个简单的改进方案是使用 O(m + n) 的额外空间，但这仍然不是最好的解决方案。
 * 你能想出一个仅使用常量空间的解决方案吗？
 *
 *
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
