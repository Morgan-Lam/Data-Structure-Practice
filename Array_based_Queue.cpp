#include <iostream>
using namespace std;

class queue {
    private: 
        const int maxSize = 10;
        int array[10] = {0};
        int count = 0;
        int front = -1; 
        int back = -1;

    public:
        void En_Queue(int numb){
            if(count < maxSize) {
                if (back > maxSize - 2) {//if at the end of array circle back to beginning
                    back = 0;
                    array[back] = numb;
                }else {
                    back++;
                    array[back] = numb; 
                }
                count++;
                if(front == -1) {//if was og empty front = 0 
                    front = 0;
                }
            }else{
                cout << "The Queue is full cannot add!\n";
            }
        }

        int De_Queue(){
            if(!isEmpty()) {
                count--;
                if(front > maxSize -2){//if at the end of array circle back to beginning
                    front = 0;
                    return array[maxSize-1];
                }

                front++;
                return array[front-1];
            }else{
                cout << "The Queue is empty cannot De Queue\n";
                return -1;
            }
        }

        bool isEmpty(){
            return count == 0;
        }
/*
        void printlist(){
            for (int i = 0; i < 10; i++){
                cout << array[i] << " ";
            }
        }
/*
        int getcount (){
            return count;
        }

        int getback(){
            return back;
        }*/
};

int main (void) {
queue list;

list.En_Queue(1);
list.En_Queue(2);
list.En_Queue(3);
list.En_Queue(4);
list.En_Queue(5);
list.En_Queue(6);
list.En_Queue(7);
list.En_Queue(8);
list.En_Queue(9);
list.En_Queue(10);
list.En_Queue(11);

cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";

list.En_Queue(12);
list.En_Queue(13);

//list.printlist();
//cout << endl;

cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";
cout << list.De_Queue() << "\n";


list.En_Queue(1);
list.En_Queue(2);
list.En_Queue(3);
list.En_Queue(4);
list.En_Queue(5);
list.En_Queue(6);
list.En_Queue(7);
list.En_Queue(8);
list.En_Queue(9);

//list.printlist();
}