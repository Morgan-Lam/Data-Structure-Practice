#include <iostream>
#include<climits>
using namespace std;

typedef struct node{
    int weight;
    string name;//info stored, nessary for sorting by name and weight
    //int asciiName;

    node* left;
    node* right;

    node(int inputW, string inputN){//contructor for a node that sets the name and weight
        name = inputN;
        weight = inputW;
        //char nameChar = name[0];
        //asciiName = nameChar;

        left = nullptr;//sets the left and right ptr to null as well
        right = nullptr;
    }    
}Node;

class tree{
    private:
        Node* root;//the root used for traveral
        Node* temp;//holds the true root
        int leaves;//number of leaves
        int LowestWeight;//holdes the lowest weight

    public:
        tree(){//constructor to prepare the list for insertion
            root = nullptr;
            temp = nullptr;
            temp = nullptr;
            leaves = 0;
            LowestWeight = INT_MAX;
        }

        Node* getRoot(){//returnes the root to be used in functions
            if(temp != nullptr){
                return temp;
            }
            cout << "there is no root";
            return nullptr;
        }

        void insertSort(int inputN, string inputW) {//takes a name and weight creates a node with them then checks with the root to place it left or right of the root
            Node* newNode = new Node(inputN, inputW);

            if(root == nullptr){//if there is no root set newNode to the root
                root = newNode;
                temp = root;
            }else{
                root = temp;//reset root to the true root
                while(true){
                    if(newNode->name <= root->name){//if lower alphabetical changes the root to the left node and repeat the process until nullprt is reached
                        if(root->left != nullptr){
                            root = root->left;
                        }else{
                            root->left = newNode;
                            break;
                        }
                    }else if(newNode->name > root->name) {//else changes the root to the right node and repeat the process until nullprt is reached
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

        void preOrder(Node* node){//prints the preOrder Traveral of the tree
            Node* printPtr = node;
            if(printPtr != nullptr){
                cout << printPtr->name << ", ";
                preOrder(printPtr->left);
                preOrder(printPtr->right);
            }
        }

        void postOrder(Node* node){//prints the postOrder Traveral of the tree
            Node* printPtr = node;
            if(printPtr != nullptr){
                postOrder(printPtr->left);
                postOrder(printPtr->right);
                cout << printPtr->name << ", ";  
            }
        }
    
        void inOrder(Node* node){//prints the inOrder Traveral of the tree
            Node* printPtr = node;
            if(printPtr != nullptr){
                inOrder(printPtr->left);
                cout << printPtr->name << ", ";
                inOrder(printPtr->right);
            }
        }

        int getTreeHeight(Node* node){//gets the height by increasing the counter by one per left or right traversal down and keeping the greatest of the two 
            if(node != nullptr){
                int heightL = getTreeHeight(node->left);
                int heightR = getTreeHeight(node->right);
                if(heightL > heightR){
                    return 1 + heightL;
                }else{
                    return 1 + heightR;
                }
            }   
            return 0;
        }

        void findTreeLeaves(Node* node){//checks every node to see if the left and right ptrs are null and if so increases leaves counter by 1
            Node* nodePtr = node;
            if(nodePtr != nullptr){
                if(nodePtr->left == nullptr && nodePtr->right == nullptr){
                    leaves++;
                }
                findTreeLeaves(nodePtr->left);
                findTreeLeaves(nodePtr->right);            
            }
        }

        int getTreeLeaves(){//returns leaves counter as its private
            return leaves;
        }

        Node* SearchNameForWeight(Node* node, string nameKey){//searches the nodes in the tree until there is no node left in the branch or the key matches with a node 
        //nameKey[]
            if(node != nullptr){
                if(node->name == nameKey){
                    return node;
                }
                if(nameKey < node->name){//checks if the key is higher or lower in the alphabet and searchs the list accordingly 
                     return SearchNameForWeight(node->left, nameKey);
                }else{
                     return SearchNameForWeight(node->right, nameKey);
                }
            }
            cout << "There is no such name in tree" << endl;//if there is no node matching the key print out a error
            return nullptr;//return null as there is no 
        }

        void findLowestWeight(Node* node){//checks every node in the tree comparing weights and keeping the lowest of them all 
            if(node != nullptr){
                if(LowestWeight > node->weight){
                    LowestWeight = node->weight;
                }
                findLowestWeight(node->left);
                findLowestWeight(node->right);
            }
        }

        int getLowestWeight(){//returns the lowest weight varibles since its private
            return LowestWeight;
        }

        void firstAlphName(Node* node){//travels to the leftmost node in the tree and prints the name as the tree is sorted in alphabetical order
            while(node != nullptr){
                if(node->left == nullptr){
                    cout << "First Alphabetical Name in tree is: " << node->name;
                }
                node = node->left;
            }
        }
};

int main (void){
    tree tree;//creates the list
    string inputName = "";//stores inputed name
    int inputWeight = -1;//stores inputed weight

    cout << "Please enter 15 people and their respective weights" << endl << endl;
    for(int i = 1; i < 16; i++){//loop to enter 15 names and weights into the tree
        cout << "Enter name " << i << " and their weight: ";
        cin >> inputName;
        cout << inputName << "'s weight: ";
        cin >> inputWeight;
        tree.insertSort(inputWeight, inputName);
        cout << endl;
    }

    Node* printTemp = tree.getRoot();//stores the root of the tree

    cout << "PreOrder Traversal: ";
    tree.preOrder(printTemp);//prints preOrder
    cout << "\b\b" << endl << "InOrder Traversal: ";
    tree.inOrder(printTemp);//prints inOrder
    cout << "\b\b" << endl << "PostOrder Traversal: ";
    tree.postOrder(printTemp);//prints postOrder
    cout << "\b\b" <<endl << endl;

    cout << "The tree's height is: " << tree.getTreeHeight(printTemp) << endl;//prtints tree's height
    
    tree.findTreeLeaves(printTemp);//finds the num of leaves
    cout << "There are "<< tree.getTreeLeaves() << " leaves in the tree";//prints num of leaves
    cout << endl << endl;


    string keyName;
    cout << "Enter a name to search for(Caps are signifigent): ";//takes a name to search for 
    cin >> keyName;
    printTemp = tree.SearchNameForWeight(printTemp, keyName); //search for the node with the name
    if(printTemp != nullptr){//if the name is  in the tree  print out the node's weight
        cout << keyName << "'s weight is: " <<printTemp->weight << endl;
    }

    printTemp = tree.getRoot();//restating the root
    tree.findLowestWeight(printTemp);//find the weight
    cout << endl <<"The lowest weight in the tree is: "<< tree.getLowestWeight() << endl;//print the weight

    tree.firstAlphName(printTemp);//find the print the name

    return 0;
}

/*OUTPUT OF PROGRAM
Please enter 15 people and their respective weights

Enter name 1 and their weight: Mark
Mark's weight: 150

Enter name 2 and their weight: Tina
Tina's weight: 115

Enter name 3 and their weight: Zach
Zach's weight: 55

Enter name 4 and their weight: Amy
Amy's weight: 140

Enter name 5 and their weight: Steve
Steve's weight: 220

Enter name 6 and their weight: Brian
Brian's weight: 250

Enter name 7 and their weight: Liz
Liz's weight: 125

Enter name 8 and their weight: Brian
Brian's weight: 220

Enter name 9 and their weight: Laura
Laura's weight: 115

Enter name 10 and their weight: Alex
Alex's weight: 175

Enter name 11 and their weight: Jason
Jason's weight: 210

Enter name 12 and their weight: Eric
Eric's weight: 175

Enter name 13 and their weight: Aaron
Aaron's weight: 195

Enter name 14 and their weight: Kim
Kim's weight: 135

Enter name 15 and their weight: Brandon
Brandon's weight: 78

PreOrder Traversal: Mark, Amy, Alex, Aaron, Brian, Brian, Brandon, Liz, Laura, Jason, Eric, Kim, Tina, Steve, Zach,
InOrder Traversal: Aaron, Alex, Amy, Brandon, Brian, Brian, Eric, Jason, Kim, Laura, Liz, Mark, Steve, Tina, Zach,
PostOrder Traversal: Aaron, Alex, Brandon, Brian, Eric, Kim, Jason, Laura, Liz, Brian, Amy, Steve, Zach, Tina, Mark, 

The tree's height is: 7
There are 6 leaves in the tree

Enter a name to search for(Caps are signifigent): Zach
Zach's weight is: 55

The lowest weight in the tree is: 55
First Alphabetical Name in tree is: Aaron
*/