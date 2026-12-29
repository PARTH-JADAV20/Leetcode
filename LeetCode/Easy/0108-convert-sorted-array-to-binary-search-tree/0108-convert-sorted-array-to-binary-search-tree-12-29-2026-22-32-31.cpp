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
public:
    TreeNode* buildBST(vector<int> &nums, int leftidx, int rightidx) {
        if (leftidx > rightidx) return NULL;

        int idx = leftidx + (rightidx - leftidx)/2;
        TreeNode* root = new TreeNode(nums[idx]);

        root->left = buildBST(nums, leftidx, idx-1);
        root->right = buildBST(nums, idx+1, rightidx);

        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return buildBST(nums,0,nums.size()-1);
    }
};