/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     long long  val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0 ;
        queue<pair<TreeNode*,long long >>q;
        q.push({root,0}) ;
        long long  maxwidth = 1;
        
        while(!q.empty()){
            long long  sz=q.size() ;
            long long  first ,last  ;
            long long  mn = q.front().second ;
           
            for(long long  i =0 ;i<sz;i++){
                TreeNode* node = q.front().first ;
                long long  ind  = q.front().second - mn  ;
                q.pop();
                if(i==0) first = ind ;
                if(i==sz-1) last = ind ;
                if(node->left) q.push({node->left,2*ind+1}) ;
                if(node->right) q.push({node->right,2*ind+2}) ;  

            }
             maxwidth = max(maxwidth,last-first+1) ;

        }
        return maxwidth ;

    }
};