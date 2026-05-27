#include <iostream>
using namespace std;


int linearSearch(int array[], int, int);

int main (void) {

    int array[] = {1, 4, 8, 3, 9, 6, 23, 2};
    int size = sizeof(array) / sizeof(array[0]);

    cout << linearSearch(array, 4, size) << endl;
    cout << linearSearch(array, 6, size) << endl;
    cout << linearSearch(array, 3, size) << endl;
    cout << linearSearch(array, 22, size) << endl;
    cout << linearSearch(array, 1, size) << endl;


    return 0;
}

int linearSearch(int array[], int toSearch, int size){
    for (int i = 0; i < 8; i++) {
        if (array[i] == toSearch) {
            return i;
            }
        }
    return -1;
}