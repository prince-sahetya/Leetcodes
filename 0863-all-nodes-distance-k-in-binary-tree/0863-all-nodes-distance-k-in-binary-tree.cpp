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
    void markparents(TreeNode* root , unordered_map<TreeNode*,TreeNode*>&p ){
            queue<TreeNode*>q ;
            q.push(root) ;
             while(!q.empty()){
            TreeNode* node =q.front() ;
            q.pop() ;
            if(node->left) {
                q.push(node->left) ;
                p[node->left] = node ;

            }
            if(node->right) {
                q.push(node->right) ;
                p[node->right] = node ;
                
            }
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*>p ;
        markparents(root,p);
        unordered_map<TreeNode*,bool>v ;
        vector<int>ans ;
        queue<TreeNode*>q ;
        q.push(target) ;
        v[target] =true ;
        int dist = 0 ;

        while(!q.empty()){
            int sz = q.size()  ;
            if(dist++ == k) break ;
            
            
            for(int i =0 ;i<sz;i++){
                TreeNode* curr = q.front() ;
                q.pop() ;
                if(curr->left && !v[curr->left]){
                    q.push(curr->left) ;
                    v[curr->left]=true ;

                }
                if(curr->right && !v[curr->right]){
                    q.push(curr->right) ;
                    v[curr->right]=true ;

                }
                if(p[curr] && !v[p[curr]]) {
                    q.push(p[curr]);
                    v[p[curr]]=true;

                }


            }
           
            

        }
         while(!q.empty()){
                TreeNode* node = q.front() ;
                q.pop() ;
                ans.push_back(node->val) ;
            }
return ans ;

    }
};