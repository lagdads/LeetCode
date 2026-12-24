/*
 * @lc app=leetcode.cn id=55 lang=cpp
 * [55] 跳跃游戏 (Medium)
 * https://leetcode.cn/problems/jump-game/description/
 *
 * 题意：给你一个非负整数数组 nums，你最初位于数组的第一个下标。数组中的每个元素代表你在该位置可以跳跃的最大长度。
 * 判断你是否能够到达最后一个下标，如果可以，返回 true；否则，返回 false。
 *
 * 示例：
 *   1. 输入：nums = [2,3,1,1,4] | 输出：true
 *   2. 输入：nums = [3,2,1,0,4] | 输出：false
 *
 * 数据范围：1 <= nums.length <= 10^4；0 <= nums[i] <= 10^5。
 *
 * 思路：当前实现单次遍历判断是否存在 nums[i] + i >= n - 1（注：未维护可达上界 maxReach，存在漏判不可达位置的缺陷）。
 * 时间复杂度：O(n) 空间复杂度：O(1)
 */
#include <algorithm>
#include <cmath>
#include <iostream>
#include <iterator>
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
	ListNode *next;
	ListNode() : val(0), next(nullptr) {
	}
	ListNode(int x) : val(x), next(nullptr) {
	}
	ListNode(int x, ListNode *next) : val(x), next(next) {
	}
};

struct TreeNode {
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {
	}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {
	}
	TreeNode(int x, TreeNode *left, TreeNode *right)
		: val(x), left(left), right(right) {
	}
};
// @lc code=start
class Solution {
  public:
	bool canJump(vector<int> &nums) {
		int n = nums.size();

		if (n <= 1)
			return true;

		for (int i = 0; i < n - 1; i++) {
			if (nums[i] + i >= n - 1) {
				return true;
			}
		}
		return false;
	}
};
// @lc code=end
