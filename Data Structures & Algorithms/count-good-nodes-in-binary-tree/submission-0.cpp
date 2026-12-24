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
    int goodNodes(TreeNode* root) {
        return good_nodes_from_here(root, -100); // -100 is lowest node val
    }

private:
    int good_nodes_from_here(TreeNode* node, int largest) {
        if (node == nullptr) {
            return 0;
        }
        int good_nodes = 0;
        if (node->val >= largest) {
            good_nodes += 1;
            largest = node->val;
        }

        return good_nodes + good_nodes_from_here(node->left, largest) + good_nodes_from_here(node->right, largest);
    }
};
