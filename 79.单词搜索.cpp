/*
 * @lc app=leetcode.cn id=79 lang=cpp
 * [79] 单词搜索 (Medium)
 * https://leetcode.cn/problems/word-search/description/
 *
 * 题意：给定一个 m x n 二维字符网格 board 和一个字符串单词 word 。如果 word 存在于网格中，返回 true ；否则，返回 false 。
 * 单词必须按照字母顺序，通过相邻的单元格内的字母构成，其中"相邻"单元格是那些水平相邻或垂直相邻的单元格。同一个单元格内的字母不允许被重复使用。
 *
 * 示例：
 *   1. 输入：board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "ABCCED" | 输出：true
 *   2. 输入：board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "SEE" | 输出：true
 *   3. 输入：board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "ABCB" | 输出：false
 *
 * 数据范围：m == board.length；n = board[i].length；1 <= m, n <= 6；1 <= word.length <= 15；board 和 word 仅由大小写英文字母组成
 *
 * 思路：枚举每个起点进行 DFS 回溯匹配 word，访问时临时修改网格字符标记并在回溯时恢复。
 * 时间复杂度：O(mn·3^L) 空间复杂度：O(L)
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

    bool ans = false;
    string path{};
    
    void backtrack(vector<vector<char>>& board, string word, int i, int j){
        int m = board.size();
        int n = board[0].size();
        if (i < 0 || i >= m || j < 0 || j >= n) return; // out of index
        if (path.size() > word.size()) return; // out of len
        if (path == word) {ans = true; return;} // find
        auto curr = board[i][j];



        path.push_back(curr);
    
        // 检查当前位和单词对应位是否相等，剪枝
        if (path[path.size()-1] != word[path.size() -1] ) {path.pop_back(); return;}
        
        board[i][j]= '0';
        backtrack(board, word, i-1,j);
        backtrack(board, word, i+1,j);
        backtrack(board, word, i,j-1);
        backtrack(board, word, i,j+1);
        path.pop_back();
        board[i][j] = curr;

    }


public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        if (string {board[0][0]} == word) return true;
        for(int i = 0; i < m; i ++){
            for (int j = 0; j < n; j++){
                backtrack(board,word,i,j);
            }
        }
        return ans;
    };
};
// @lc code=end
