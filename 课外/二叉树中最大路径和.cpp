class Solution {
public:
    int dfs(TreeNode* root,int& best){
        if(root==nullptr)
            return 0;
        int left=0,right=0;
        left=max(0,dfs(root->left,best));
        right=max(0,dfs(root->right,best));
        best=max(best,root->val+left+right);
        return root->val+max(left,right);
    }
    int maxPathSum(TreeNode* root) {
        int best=INT_MIN;
        dfs(root,best);
        return best;
    }
};