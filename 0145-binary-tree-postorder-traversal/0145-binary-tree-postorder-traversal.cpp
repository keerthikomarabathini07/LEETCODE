/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void dfs(TreeNode* node, vector<int>& result) {
        if (node == nullptr) return;
        dfs(node->left, result);
        dfs(node->right, result);
        result.push_back(node->val);
    }

public:
    // Approach 1: Recursive DFS
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        dfs(root, result);
        return result;
    }

    // Approach 2: Iterative Stack (Root -> Right -> Left, then reverse)
    vector<int> postorderTraversalIterative(TreeNode* root) {
        if (root == nullptr) return {};

        vector<int> result;
        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();
            result.push_back(node->val);

            // Push left first so right is popped and processed first
            if (node->left) st.push(node->left);
            if (node->right) st.push(node->right);
        }

        reverse(result.begin(), result.end());
        return result;
    }
};