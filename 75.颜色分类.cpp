/*
 * @lc app=leetcode.cn id=75 lang=cpp
 * [75] 颜色分类 (Medium)
 * https://leetcode.cn/problems/sort-colors/description/
 *
 * 题意：给定一个包含红色、白色和蓝色、共 n 个元素的数组 nums ，原地 对它们进行排序，使得相同颜色的元素相邻，并按照红色、白色、蓝色顺序排列。
 * 我们使用整数 0、 1 和 2 分别表示红色、白色和蓝色。
 * 必须在不使用库内置的 sort 函数的情况下解决这个问题。
 *
 * 示例：
 *   1. 输入：nums = [2,0,2,1,1,0] | 输出：[0,0,1,1,2,2]
 *   2. 输入：nums = [2,0,1] | 输出：[0,1,2]
 *
 * 数据范围：n == nums.length；1 <= n <= 300；nums[i] 为 0、1 或 2
 *
 * 思路：荷兰国旗三指针（p0、i、p2），将 0 换至左侧、2 换至右侧、1 留在中间一次遍历完成排序。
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
    void sortColors(vector<int>& nums) {
        
    }
};
// @lc code=end
