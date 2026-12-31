/*
 * @lc app=leetcode.cn id=141 lang=cpp
 * [141] 环形链表 (Easy)
 * https://leetcode.cn/problems/linked-list-cycle/description/
 *
 * 题意：给你一个链表的头节点 head ，判断链表中是否有环。
 * 如果链表中有某个节点，可以通过连续跟踪 next 指针再次到达，则链表中存在环。 为了表示给定链表中的环，评测系统内部使用整数 pos 来表示链表尾连接到链表中的位置（索引从 0 开始）。注意：pos 不作为参数进行传递 。仅仅是为了标识链表的实际情况。
 * 如果链表中存在环 ，则返回 true 。 否则，返回 false 。
 *
 * 示例：
 *   1. 输入：head = [3,2,0,-4], pos = 1 | 输出：true
 *   2. 输入：head = [1,2], pos = 0 | 输出：true
 *   3. 输入：head = [1], pos = -1 | 输出：false
 *
 * 数据范围：链表中节点的数目范围是 [0, 10^4]；-10^5 <= Node.val <= 10^5；pos 为 -1 或者链表中的一个 有效索引
 *
 * 思路：快慢双指针，快指针每次走两步、慢指针走一步，若相遇则存在环。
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
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head; ListNode* fast = head;
        while (true){
            if (!fast||!fast-> next || !fast->next->next) return false;
            fast = fast->next ->next;
            slow = slow->next;
            if (fast == slow) return true;
        }
    }
};
// @lc code=end
