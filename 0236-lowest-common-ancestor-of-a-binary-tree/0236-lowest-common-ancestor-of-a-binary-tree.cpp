/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool rtn(TreeNode* root , TreeNode* node , vector<TreeNode*>&path){
     if(root==NULL) return false ;
    path.push_back(root) ;
     if(root==node) {  return true ;}
     if((rtn(root->left,node,path) || rtn(root->right,node,path)) ) {
        return true;

     }
     path.pop_back() ;
     return false  ;
      
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*>pathp;
        vector<TreeNode*>pathq ;
        rtn(root,p,pathp) ;
        rtn(root,q,pathq) ;
        TreeNode* lca = nullptr;
int i = 0;
while (i < pathp.size() && i < pathq.size()) {
    if (pathp[i] == pathq[i]) {
        lca = pathp[i];
    } else {
        break;
    }
    i++;
}
return lca;
        

    }
};