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
    void savePaths(TreeNode* root, vector<string>& ans, string path)
    {
        if(root == NULL)
            return;
        if(root->left == NULL && root->right == NULL)
        {
            path += to_string(root->val);
            ans.push_back(path);
            return;
        }

        path += to_string(root->val);
        path.push_back('-');
        path.push_back('>');

        savePaths(root->left, ans, path);
        savePaths(root->right, ans, path);
    }
public:
    vector<string> binaryTreePaths(TreeNode* root) 
    {
        vector<string> ans;
        savePaths(root, ans, "");
        return ans;
    }
};