/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    Node* BSTMin(Node* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root;
    }
    Node* BSTMax(Node* root){
        while(root->right!=NULL){
            root=root->right;
        }
        return root;
    }
    Node* predecessor(Node* root, int key){
        Node* pred=NULL;
        while(root!=NULL){
            if(root->data<key){
                pred=root;
                root=root->right;

            }
            else if(root->data>key){
                root=root->left;
            }
            else{
                if(root->left!=NULL){
                    pred=BSTMax(root->left);
                }
                break;
            }
        }
        return pred;
    }
    Node* successor(Node* root, int key){
        Node* succ=NULL;
        while(root!=NULL){
            if(root->data > key){
                succ=root;
                root=root->left;
            }
            else if(root->data < key){
                root=root->right;
            }
            else{
                if(root->right!=NULL){
                    succ=BSTMin(root->right);
                }
                break;
            }
        }
        return succ;
    }
    vector<Node*> findPreSuc(Node* root, int key) {
        // code here
        vector<Node*> ans;

        Node* pred=predecessor(root, key);
        Node* succ=successor(root, key);

        ans.push_back(pred);
        ans.push_back(succ);

        return ans;

    }
};