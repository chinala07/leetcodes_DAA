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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int> inorderIdx;
        for (int i = 0; i < inorder.size(); ++i) {
            inorderIdx[inorder[i]] = i;
        }

        int postorderIdx = static_cast<int>(postorder.size()) - 1;
        return build(inorder, postorder, inorderIdx, postorderIdx, 0, static_cast<int>(inorder.size()) - 1);
    }

private:
    TreeNode* build(const vector<int>& inorder,
                    const vector<int>& postorder,
                    const unordered_map<int, int>& inorderIdx,
                    int& postorderIdx,
                    int left,
                    int right) {
        if (left > right) {
            return nullptr;
        }

        int rootVal = postorder[postorderIdx--];
        TreeNode* root = new TreeNode(rootVal);
        int mid = inorderIdx.at(rootVal);

        root->right = build(inorder, postorder, inorderIdx, postorderIdx, mid + 1, right);
        root->left = build(inorder, postorder, inorderIdx, postorderIdx, left, mid - 1);

        return root;
    }
};