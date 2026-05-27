#include <iostream>
using namespace std;


struct queue{
    const int Maxsize = 10;
    int array[10];
    int count = 0;
    struct queue* Front;
    struct queue* Back;
};
typedef struct queue* Queue;


class aQueue {
    private: 
        
};

void En_Queue(Queue, int);
int De_Queue(Queue);
bool isEmpty(Queue);

int main (void) {
    Queue q;
    q->Front = NULL;
    q->Back = NULL;
    En_Queue(q, 5345);

    En_Queue(q, 12);
    return 0;
}

void En_Queue(Queue q, int input) {
    cout << "EnQueue ran\n";
    Node* newNode;
    newNode->numb = input;
            cout << "line 38 and 40 is broken idk why\n";
    newNode->nextNode = NULL;

    if(q->Front == NULL){//if Queue is empty make the newNode the first and last of Queue and add one to Queue counter
            cout << "EnQueue ran1\n";
        q->Front = newNode;
        q->Back = newNode;
        q->count++;

    }else if (q->count < q->Maxsize){//if Queue has a total of 9 or less values make newNode the end of the Queue and add one to Queue counter
            cout << "EnQueue ran2\n";
        q->Back->nextNode = newNode;
        q->Back = newNode;
        q->count++;

    }else { 
        cout << "ERROR: Queue is FULL!\n";
    }
    newNode = NULL;
    free(newNode);
}

int De_Queue(Queue q) {
    int number = 0;
    if (isEmpty) {
        cout << "ERROR: Queue is empty cannot De-Queue\n";
    }else {//if the Queue is not empty remove the top of the queue, replace it with the next in line, and decrease Queue counter by one
        Node* temp = q->Front;
        q->Front = q->Front->nextNode;
        number = temp->numb;
        q->count--;        
    }
    return number;
}

bool isEmpty(Queue q) {//checks if the Queue is empty returning a Bool
    return q->Front == NULL;
}