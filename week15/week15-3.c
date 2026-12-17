// week15-3.cpp 付費隱藏的學習計畫 Binary Tree
// LeetCode 104. Maximum Depth of Binary Tree 找到 tree 有幾層
class Solution {
public:
    // 可用「函式呼叫函式」來解這題, 每次只處理1個node
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 連我自己都沒有 0層
        // 左邊沒有、右邊沒有, 只有 我自己「孤單1個人」 return 1
        if (root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        return max(left, right) + 1; // 左右都「函式呼叫函式」找最大的層數, 再加 我自己 1層
    }
};
