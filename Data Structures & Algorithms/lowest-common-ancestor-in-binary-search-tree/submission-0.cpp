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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        std::vector<TreeNode*> path_to_q;
        std::vector<TreeNode*> path_to_p;

        make_path(root, p, path_to_p);
        make_path(root, q, path_to_q);

        std::ranges::reverse(path_to_p);
        std::ranges::reverse(path_to_q);

        int smaller_size = min(path_to_q.size(), path_to_p.size());

        TreeNode* lca = root;
        for (int i = 0; i < smaller_size; ++i) {
            // cout << path_to_q[i]->val << ' ' << path_to_p[i]->val << endl;
            if (path_to_q[i] == path_to_p[i]) {
                lca = path_to_q[i];
            }
        }
        return lca;
    }
private:
    TreeNode* p;
    TreeNode* q;

    bool make_path(TreeNode* node, TreeNode* goal, std::vector<TreeNode*>& path) {
        if (node == nullptr) {
            return false;
        }
        
        if (node == goal) {
            path.push_back(node);
            return true;
        }

        if (make_path(node->left, goal, path)) {
            path.push_back(node);
            return true;
        } else if (make_path(node->right, goal, path)) {
            path.push_back(node);
            return true;
        }
        return false;
    }
};
