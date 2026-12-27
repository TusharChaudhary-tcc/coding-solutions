/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        map<int, int> M;
        queue<pair<Node*,int>> Q;
        Q.push({root, 0});
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                Node* x=temp.first;
                int hd=temp.second;
                if(M.find(hd)==M.end()){
                    M[hd]=x->data;
                }
                if(x->left!=NULL){
                    Q.push({x->left, hd-1});
                }
                if(x->right!=NULL){
                    Q.push({x->right, hd+1});
                }
            }
        }
        for(auto a:M){
            ans.push_back(a.second);
        }
        
        return ans;
    }
};