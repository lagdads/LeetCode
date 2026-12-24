/*
 * @lc app=leetcode.cn id=21 lang=cpp
 * [21] 合并两个有序链表 (Easy)
 * https://leetcode.cn/problems/merge-two-sorted-lists/description/
 *
 * 题意：将两个升序链表合并为一个新的升序链表并返回。新链表是通过拼接给定的两个链表的所有节点组成的。
 *
 * 示例：
 *   1. 输入：l1 = [1,2,4], l2 = [1,3,4] | 输出：[1,1,2,3,4,4]
 *   2. 输入：l1 = [], l2 = [] | 输出：[]
 *   3. 输入：l1 = [], l2 = [0] | 输出：[0]
 *
 * 数据范围：两个链表的节点数目范围是 [0, 50]；-100 <= Node.val <= 100；l1 和 l2 均按非递减顺序排列。
 *
 * 思路：递归比较两个链表当前头节点，取较小者作为结果头节点并继续递归合并其后继。
 * 时间复杂度：O(m + n) 空间复杂度：O(m + n)（递归栈）
 */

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

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
using namespace std;

class Solution
{
public:
    // 使用递归完成
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {

        if (list1 == nullptr)
        {
            return list2;
        }
        if (list2 == nullptr)
        {
            return list1;
        }

        if (list1->val < list2->val)
        {
            list1->next = mergeTwoLists(list1->next, list2);
            return list1;
        }
        else
        {
            list2->next = mergeTwoLists(list1, list2->next);
            return list2;
        }
    }
};
// @lc code=end
