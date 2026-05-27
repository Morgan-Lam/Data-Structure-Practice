#include <iostream>
using namespace std;

typedef struct node{
    int data;
    node* nextnode;

    node(int num){
        data = num;
        nextnode = nullptr;
    }
}Node;

class list{
    private:
        Node* top;
        int count;

    public:
        list(){
            top = nullptr;
            count = 0;
        }

        void push(int num) {
            Node* newNode = new Node(num);
            newNode->nextnode = top;
            top = newNode;
            count++;
        }

        bool isEmpty() const{
            return top == nullptr;
        }

        int pop () {
            if(isEmpty()) {
                cout << "Stack is empty cannot pop!\n";
                return 0;
            }else {
                count--;
                Node* temp = top;
                top = top->nextnode;
                return temp->data;   
            }
        }

        void currentTop() const {
            if (isEmpty()) {
                cout << "Stack is empty\n";
            }
            cout << "Top: " << top->data << endl;
        }

};

int main (void) {
    list stack;

    stack.push(5);
    stack.push(7);
    stack.push(6);

    stack.currentTop();
    stack.pop();
    stack.currentTop();
    stack.pop();
    stack.currentTop();
    stack.push(99);
    stack.currentTop();

    stack.pop();
    stack.pop();
    stack.pop();
    stack.push(67);
    stack.currentTop();
}