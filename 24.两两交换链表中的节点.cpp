/*
 * @lc app=leetcode.cn id=24 lang=cpp
 * [24] 两两交换链表中的节点 (Medium)
 * https://leetcode.cn/problems/swap-nodes-in-pairs/description/
 *
 * 题意：给你一个链表，两两交换其中相邻的节点，并返回交换后链表的头节点。你必须在不修改节点内部的值的情况下完成本题（即，只能进行节点交换）。
 *
 * 示例：
 *   1. 输入：head = [1,2,3,4] | 输出：[2,1,4,3]
 *   2. 输入：head = [] | 输出：[]
 *   3. 输入：head = [1] | 输出：[1]
 *
 * 数据范围：链表中节点的数目在范围 [0, 100] 内；0 <= Node.val <= 100
 *
 * 思路：使用哑节点迭代两两调整指针顺序，每次交换相邻两个节点并推进前驱指针。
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
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        
    }
};
// @lc code=end
