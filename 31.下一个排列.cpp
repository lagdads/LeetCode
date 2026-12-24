/*
 * @lc app=leetcode.cn id=31 lang=cpp
 * [31] 下一个排列 (Medium)
 * https://leetcode.cn/problems/next-permutation/description/
 *
 * 题意：整数数组的一个 排列 就是将其所有成员以序列或线性顺序排列。
 * 例如，arr = [1, 2, 3] ，以下这些都可以视作 arr 的排列：[1, 2, 3], [1, 3, 2], [2, 1, 3], [2, 3, 1], [3, 1, 2], [3, 2, 1] 。
 * 整数数组的 下一个排列 是指其整数的下一个字典序更大的排列。更正式地，如果数组的所有排列根据其字典顺序从小到大排列在一个容器中，那么数组的 下一个排列 就是在这个有序容器中排在它后面的那个排列。如果不存在下一个更大的排列，那么这个数组必须重排为字典序最小的排列（即，其元素按升序排列）。
 * arr = [1, 2, 3] 的下一个排列是 [1, 3, 2] 。
 * arr = [2, 3, 1] 的下一个排列是 [3, 1, 2] 。
 * arr = [3, 2, 1] 的下一个排列是 [1, 2, 3] ，因为 [3, 2, 1] 不存在一个字典序更大的排列。
 * 给你一个整数数组 nums ，找出 nums 的下一个排列。
 * 必须 原地 修改，只允许使用额外常数空间。
 *
 * 示例：
 *   1. 输入：nums = [1,2,3] | 输出：[1,3,2]
 *   2. 输入：nums = [3,2,1] | 输出：[1,2,3]
 *   3. 输入：nums = [1,1,5] | 输出：[1,5,1]
 *
 * 数据范围：1 <= nums.length <= 100；0 <= nums[i] <= 100
 *
 * 思路：从右向左找首个 nums[i] < nums[i+1]，再与右侧首个大于它的元素交换，最后反转 i+1 之后的后缀。
 * 时间复杂度：O(n) 空间复杂度：O(1)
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
    void nextPermutation(vector<int>& nums) {
        
    }
};
// @lc code=end
