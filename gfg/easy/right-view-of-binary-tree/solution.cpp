/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> rightView(Node *root) {
        //  code here
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        queue<Node*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                Node* temp=Q.front();
                Q.pop();
                if(i==n-1){
                    ans.push_back(temp->data);
                }
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
        }
        return ans;
    }
};