/* Structure of a Binary Search Tree node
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
    int BSTMin(Node* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root->data;
    }
    int helper(Node* root, int key){
        int succ=-1;
        while(root!=NULL){
            if(key<root->data){
                succ=root->data;
                root=root->left;
            }
            else if(key>root->data){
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
    int inOrderSuccessor(Node *root, Node *k) {
        // code here
        int key=k->data;
        return helper(root, key);
    }
};