/*
 * @lc app=leetcode.cn id=1 lang=cpp
 * [1] 两数之和 (Easy)
 * https://leetcode.cn/problems/two-sum/description/
 *
 * 题意：给定一个整数数组 nums 和一个整数目标值 target，请你在该数组中找出和为目标值 target 的那两个整数，并返回它们的数组下标。
 * 你可以假设每种输入只会对应一个答案，并且你不能使用两次相同的元素。你可以按任意顺序返回答案。
 *
 * 示例：
 *   1. 输入：nums = [2,7,11,15], target = 9 | 输出：[0,1]
 *   2. 输入：nums = [3,2,4], target = 6 | 输出：[1,2]
 *   3. 输入：nums = [3,3], target = 6 | 输出：[0,1]
 *
 * 数据范围：2 <= nums.length <= 10^4；-10^9 <= nums[i] <= 10^9；-10^9 <= target <= 10^9；只会存在一个有效答案。
 *
 * 思路：一次遍历并使用 unordered_map 记录已遍历元素的值与下标，每次查找 target - nums[i] 是否已存在。
 * 时间复杂度：O(n) 空间复杂度：O(n)
 */

// @lc code=start
#include <list>
#include <map>
#include <vector>
using namespace std;

// 遍历所有数字，使用字典储存与目标值的差。
class Solution {
   public:
	vector<int> twoSum(const vector<int>& nums, int target) {
		unordered_map<int, int> dic{};
		for (int i = 0; i < nums.size(); i++) {
			int x = nums[i];
			if (dic.count(target - x)) {
				return {dic[target - x], i};
			} else {
				dic[x] = i;
			}
		}
		return {0, 0};

		auto i = 10;
		while (i-- > 0) {
		}
	};
};
// @lc code=end 
