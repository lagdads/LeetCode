/*
 * @lc app=leetcode.cn id=45 lang=cpp
 * [45] 跳跃游戏 II (Medium)
 * https://leetcode.cn/problems/jump-game-ii/description/
 *
 * 题意：给定一个长度为 n 的 0 索引整数数组 nums。初始位置在下标 0。
 * 每个元素 nums[i] 表示从索引 i 向后跳转的最大长度。换句话说，如果你在索引 i 处，你可以跳转到任意 (i + j) 处：
 * 0 <= j <= nums[i] 且
 * i + j < n
 * 返回到达 n - 1 的最小跳跃次数。测试用例保证可以到达 n - 1。
 *
 * 示例：
 *   1. 输入：nums = [2,3,1,1,4] | 输出：2
 *   2. 输入：nums = [2,3,0,1,4] | 输出：2
 *
 * 数据范围：1 <= nums.length <= 10^4；0 <= nums[i] <= 1000；题目保证可以到达 n - 1
 *
 * 思路：贪心遍历至 n-2，动态维护当前最远可达位置 farthest，到达当前步边界 end 时步数加一并更新 end。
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
        int jump(vector<int>& nums) {
            int steps = 0;
            int n = nums.size();
            int farthest = 0;
            int end = 0;
    
            for (int i = 0; i < n - 1; i++) {
                farthest = max(farthest, i + nums[i]);
    
                if (i == end) {
                    steps++;
                    end = farthest;
    
                    if (end >= n - 1)
                        return steps;
                }
            }
    
            return steps;
        }
    };
// @lc code=end
