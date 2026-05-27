#include <iostream>
using namespace std;

int main (){
    int size = 0;
    int input = 0;
    cout << "Please input a number for array size: ";
    cin >> size;
    int* array = new int(size);

    cout << "\nplease enter number(s) to add to the list (enter -1 to end)\n";
    for (int i = 0; i < size; i++){
        cin >> input;
        if (input == -1){
            break;
        }
        array[i] = input;
    }

    cout << "\nPrinting the Array: \n";
    for (int i = 0; i < size; i++){
        cout << array[i] << " ";
    }

    delete array;
    array = nullptr;
    
return 0; 
}