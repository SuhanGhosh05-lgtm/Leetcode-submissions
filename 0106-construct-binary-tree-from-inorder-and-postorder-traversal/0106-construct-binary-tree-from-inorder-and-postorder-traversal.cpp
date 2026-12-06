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
    TreeNode* build(vector<int>& inorder, vector<int>& postorder,int &index, int start, int end){
        if(start>end){
            return NULL;
        }
        int rootvalue=postorder[index];
        index--;
        TreeNode* root=new TreeNode(rootvalue);
        int pos=start;
        while(inorder[pos]!=rootvalue){
            pos++;
        }
        root->right=build(inorder,postorder,index,pos+1,end);
        root->left=build(inorder,postorder,index,start,pos-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int index=postorder.size()-1;
        return build(inorder,postorder,index,0,inorder.size()-1);
    }
};