/*
 * @lc app=leetcode.cn id=102 lang=cpp
 * [102] 二叉树的层序遍历 (Medium)
 * https://leetcode.cn/problems/binary-tree-level-order-traversal/description/
 *
 * 题意：给你二叉树的根节点 root，返回其节点值的层序遍历（即逐层地，从左到右访问所有节点）。
 *
 * 示例：
 *   1. 输入：root = [3,9,20,null,null,15,7] | 输出：[[3],[9,20],[15,7]]
 *   2. 输入：root = [1] | 输出：[[1]]
 *   3. 输入：root = [] | 输出：[]
 *
 * 数据范围：树中节点数目在范围 [0, 2000] 内；-1000 <= Node.val <= 1000。
 *
 * 思路：使用双队列 curr 与 next 进行 BFS，逐层收集非空节点值并将左右子节点压入下一层队列。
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
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
   public:
	// 使用队列进行bfs查询
	vector<vector<int>> levelOrder(TreeNode* root) {
		// 最终输出的答案
		vector<vector<int>> ans;
		// 这一层的所有节点
		queue<TreeNode*> curr;
		// 下一层的所有节点
		queue<TreeNode*> next;

		next.push(root);
		next.emplace(root);
		
		// 下一层没有节点时停止
		while (!next.empty()) {
			// 将下一层放入该层待遍历节点，创建新的下一层节点
			curr = std::move(next);
			next = {};

			vector<int> tmp;

			// 遍历这一层所有节点
			while (!curr.empty()) {
				// 如果不为空则输出内容，并且将左右分别加入队列
				if (curr.front()) {
					tmp.push_back(curr.front()->val);
					next.push(curr.front()->left);
					next.push(curr.front()->right);
				}
				curr.pop();
			}

			// 如果这一层有内容则插入进答案中
			if (!tmp.empty()) ans.push_back(tmp);
		}
		return ans;
	}
};
// @lc code=end
