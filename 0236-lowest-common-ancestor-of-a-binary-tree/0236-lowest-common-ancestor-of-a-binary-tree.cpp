class Solution {
public:
    bool exists(TreeNode* root, TreeNode* target) {
        if(root == NULL) return false;
        if(root == target) return true;

        return exists(root->left, target) ||
               exists(root->right, target);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root,
                                  TreeNode* p, TreeNode* q) {

        if(root == NULL || root == p || root == q)
            return root;

        bool pLeft = exists(root->left, p);
        bool qLeft = exists(root->left, q);

        if(pLeft && qLeft)
            return lowestCommonAncestor(root->left, p, q);

        if(!pLeft && !qLeft)
            return lowestCommonAncestor(root->right, p, q);

        return root;
    }
};