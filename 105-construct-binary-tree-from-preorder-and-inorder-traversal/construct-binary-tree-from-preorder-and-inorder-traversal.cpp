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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inorderIdx;
        for (int i = 0; i < inorder.size(); ++i) {
            inorderIdx[inorder[i]] = i;
        }

        int preorderIdx = 0;
        return build(preorder, inorderIdx, preorderIdx, 0, static_cast<int>(inorder.size()) - 1);
    }

private:
    TreeNode* build(const vector<int>& preorder,
                    const unordered_map<int, int>& inorderIdx,
                    int& preorderIdx,
                    int left,
                    int right) {
        if (left > right) {
            return nullptr;
        }

        int rootVal = preorder[preorderIdx++];
        TreeNode* root = new TreeNode(rootVal);
        int mid = inorderIdx.at(rootVal);

        root->left = build(preorder, inorderIdx, preorderIdx, left, mid - 1);
        root->right = build(preorder, inorderIdx, preorderIdx, mid + 1, right);

        return root;
    }
};