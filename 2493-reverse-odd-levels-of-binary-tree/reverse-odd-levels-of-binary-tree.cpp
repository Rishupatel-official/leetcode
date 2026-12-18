class Solution {
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int level = 0;

        while (!q.empty()) {
            int n = q.size();
            vector<TreeNode*> v;

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();

                v.push_back(node);

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            if (level % 2 == 1) {
                int i = 0, j = v.size() - 1;

                while (i < j) {
                    swap(v[i]->val, v[j]->val);
                    i++;
                    j--;
                }
            }

            level++;
        }

        return root;
    }
};