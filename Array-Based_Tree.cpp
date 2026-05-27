#include <iostream>
using namespace std;

class binaryTree{
    private:
        int data[100] = {0};
        int count = 0;

    public:
        void add(int dataInput) {
            if(count < 100){
                data[count] = dataInput;
                count++;
            }else{
                cout << "Tree Full";
            }
        }

        void preOrder(int node){
            if(node < count){
                cout << data[node] << " ";
                preOrder((2 * node) + 1);
                preOrder((2 * node) + 2);
            }
        }

};

int main (void) {
    binaryTree a;
    a.add(1);
    a.add(2);
    a.add(3);
    a.add(4);
    a.add(5);
    a.add(6);
    a.add(7);
    a.add(8);
    a.add(9);
    a.add(10);
    a.add(11);

    a.preOrder(0);
    
    return 0;
}