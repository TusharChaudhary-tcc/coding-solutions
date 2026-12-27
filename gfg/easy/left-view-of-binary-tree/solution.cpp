/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> leftView(Node *root) {
        // code here
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        queue<Node*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                Node* x=Q.front();
                Q.pop();
                if(i==0){
                    ans.push_back(x->data);
                }
                if(x->left!=NULL){
                    Q.push(x->left);
                }
                if(x->right!=NULL){
                    Q.push(x->right);
                }
            }
        }
        return ans;
    }
};