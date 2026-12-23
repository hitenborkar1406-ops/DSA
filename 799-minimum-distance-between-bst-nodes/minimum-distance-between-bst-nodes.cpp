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
    TreeNode * prev = nullptr ;
    int ans = INT_MAX ;
    void dfs ( TreeNode * root ) {
        if ( root == nullptr ) return ;
        dfs ( root -> left ) ;
        if ( prev != nullptr ) {
            ans = min ( ans , root -> val - prev -> val ) ;
        }
        prev = root ;
        dfs ( root -> right ) ;
    }
    int minDiffInBST(TreeNode* root) {
            prev = nullptr ;
            ans = INT_MAX ;
            dfs( root ) ;
            return ans ;
    }
};




//  DFS
// class Solution {
// public:
//     void dfs ( TreeNode * root , vector < int > & ans ) {
//         if ( root == nullptr ) return ; //INORDER TRAVERSAL 
//         dfs ( root -> left ) ;
//         ans.push_back ( root -> val ) ;
//         dfs ( root -> right ) ; 
//     } 
//     int minDiffInBST(TreeNode* root) {
//         vector< int > ans ;
//         dfs ( root , ans ) ;
//         int mini = INT_MAX ;
//         for ( int i = 1 ; i < ans.size() ; i++ ) {
//             mini = min ( mini , ans[ i ] - ans[ i - 1 ] ) ;
//         }
//         return ans ;
//     }
// };


// class Solution {
// public:
//     TreeNode * prev = nullptr ;
//     int minDist ( TreeNode * root ) {
    
//         if ( root == nullptr ) return INT_MAX ;

//         int ans = INT_MAX ;

//         if ( root -> left != nullptr ) {
//             int leftMin = minDist( root -> left ) ;
//             ans = min ( ans , leftMin ) ;
//         }
//         if ( prev != nullptr ) {
//             ans = min ( ans , root -> val - prev -> val ) ;
//         }

//         prev = root ;

//         if (root->right != nullptr) {
//             int rightMin = minDist(root->right);
//             ans = min(ans, rightMin);
//         }
        
//         return ans ;
//     }
//     int minDiffInBST(TreeNode* root) {
//         prev = nullptr ;
//         return minDist(root) ;
//     }
// };