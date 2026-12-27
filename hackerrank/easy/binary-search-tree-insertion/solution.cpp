

/* you only have to complete the function given below.  
Node is defined as  

class Node {
    public:
        int data;
        Node *left;
        Node *right;
        Node(int d) {
            data = d;
            left = NULL;
            right = NULL;
        }
};

*/
    Node * insert(Node * root, int data) {
        Node* R=new Node(data);
        if(root==NULL){
            return R;
        }
        Node* P=root;
        Node* Q=NULL;
        while(P!=NULL){
            Q=P;
            if(data<P->data){
                P=P->left;
            }
            else if(data>P->data){
                P=P->right;
            }            
            // else{
            //     delete R;
            //     return root;
            // }
        }
        if(data<Q->data){
            Q->left=R;
        }
        else{
            Q->right=R;
        }
        
        return root;
    }
    
    // Node * insert(Node * root, int data) {
    //     if(root==NULL){
    //         return new Node(data);
    //     }
    //     if(data<root->data){
    //         root->left=insert(root->left, data);
    //     }
    //     if(data>root->data){
    //         root->right=insert(root->right, data);
    //     }

    //     return root;
    // }

