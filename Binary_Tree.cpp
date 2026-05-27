#include <iostream>
using namespace std;

typedef struct node{
    int data;
    node* left = nullptr;
    node* right = nullptr;

    node(int input){
        data = input;
    }
}Node;


class binaryTree{
    private:
        Node* root = nullptr;
        Node* temp;

    public:

        void insertSort(int dataInput) {
            Node* newNode = new Node(dataInput);

            if(root == nullptr){
                root = newNode;
                temp = root;
            }else{
                root = temp;
                while(true){
                    if(dataInput <= root->data){
                        if(root->left != nullptr){
                            root = root->left;
                        }else{
                            root->left = newNode;
                            break;
                        }
                    }else if(dataInput > root->data) {
                        if(root->right != nullptr){
                            root = root->right;
                        }else{
                            root->right = newNode;
                            break;
                        }
                    }
                }
            }
        }

        void preOrder(Node* node){
            if(node != nullptr){
                preOrder(node->left);
                cout << node->data << " ";
                preOrder(node->right);
            }
        }

        void preOrder(){
            Node* printerNode = temp;
            if(printerNode != nullptr){
                preOrder(printerNode->left);
                cout << printerNode->data << " ";
                preOrder(printerNode->right);
            }
        }

};

int main (void) {
    binaryTree a;
    a.insertSort(7);
    a.insertSort(6);
    a.insertSort(5);
    a.insertSort(4);
    a.insertSort(3);
    a.insertSort(2);
    a.insertSort(1);
 
    a.preOrder();
    
    return 0;
}