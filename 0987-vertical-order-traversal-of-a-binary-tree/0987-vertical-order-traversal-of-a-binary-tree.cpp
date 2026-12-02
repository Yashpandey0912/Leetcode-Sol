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
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        // Column -> Row -> Sorted node values
        map<int, map<int, multiset<int>>> nodes;

        // Queue stores {node, {column, row}}
        queue<pair<TreeNode*, pair<int,int>>> todo;

        if (!root) return {};

        // Root starts at (0,0)
        todo.push({root, {0, 0}});

        // BFS traversal
        while (!todo.empty()) {

            auto p = todo.front();
            todo.pop();

            TreeNode* node = p.first;
            int x = p.second.first;
            int y = p.second.second;

            // Store current node
            nodes[x][y].insert(node->val);

            // Process left child
            if (node->left) {
                todo.push({node->left, {x-1, y+1}});
            }

            // Process right child
            if (node->right) {
                todo.push({node->right, {x+1, y+1}});
            }
        }

        vector<vector<int>> ans;

        // Traverse columns in sorted order
        for (auto p : nodes) {

            vector<int> col;

            // Traverse rows in sorted order
            for (auto q : p.second) {

                // Append all sorted values at this coordinate
                col.insert(col.end(),
                           q.second.begin(),
                           q.second.end());
            }

            // Add completed column
            ans.push_back(col);
        }

        return ans;
    }
};
