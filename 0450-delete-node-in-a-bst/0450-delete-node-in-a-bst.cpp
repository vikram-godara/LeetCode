/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        TreeNode* curr = root;
        TreeNode* prev = nullptr;
        while (curr != nullptr && curr->val != key) {
            prev = curr;
            if (curr->val > key) {
                curr = curr->left;
            }
            else {
                curr = curr->right;
            }
        }
        //if key not present
        if(curr == nullptr) return root;
        // both left & right null
        if (curr->left == nullptr && curr->right == nullptr) {
            if(prev == nullptr) return nullptr;
            if (prev->left == curr) {
                prev->left = nullptr;
            } else {
                prev->right = nullptr;
            }
            delete curr;
        }

        // if one null ->left == nullptr ;
        else if (curr->left == nullptr) {
            TreeNode*temp = curr->right;
            if(prev == nullptr) root = temp;

            else if (prev->left == curr) {
                prev->left  = temp;
            } else {
                prev->right = curr->right;
            }
            delete curr;
        
        }// right nullptr 
         else if (curr->right == nullptr) {
            TreeNode*temp = curr->left;
            if(prev == nullptr) root = temp;
            else if (prev->left == curr) {
                prev->left = temp;
            } else {
                prev->right = temp;
            }
            delete curr;
        }
        // if both not null then
        else {
            TreeNode*temp = curr->right;
            while(temp->left != nullptr){
                temp = temp->left;
            }
            curr->val = temp->val;
            curr->right = deleteNode(curr->right,temp->val);
        }

        return root;
    }
};