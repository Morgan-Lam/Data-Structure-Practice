#include <iostream>
using namespace std;

class hashT{
    private:
        int array[27] = {-1};

    public:

        hashT(){
           for(int i = 0; i < 27; i++){
                array[i] = -1;
           } 
        }

        int Hash(int num){
            return (num % 27);
        }

        int add(int numb){
            int temp = Hash(numb);
            int temp2 = temp;
            do{
                if(array[temp2] == -1){
                    array[temp2] = numb;
                    return 1;
                }else{
                    temp2++;
                    temp2 = temp2 % 27;
                }
            }
            while((temp2 % 27) != temp);
            return -1;
        }

        int lookUp(int key){
            int temp = Hash(key);
            int temp2 = temp;
            do{
                if(array[temp2] == key){
                    return temp2;
                }else{
                    temp2++;
                    temp2 = temp2 % 27;
                }
            }
            while((temp2) != temp);
            return -1;
        }
};

int main(){
    hashT table;
    int input = 0;
    cout << "Enter a number to add to the table or -1 to stop: ";
    cin >> input;
    while(input != -1){
        if(table.add(input) == 1){
            cout << input << " was successfuly added to the table" << endl;
        }else{
            cout << "The table is full" << endl;
        }
        cout << "\nEnter another number to add to the table or -1 to stop: ";
        cin >> input;
    }


    cout << "\nEnter a number to lookup in the table or -1 to stop: ";
    cin >> input;
    while(input != -1){
        if(table.lookUp(input) == -1){
            cout << "That number is not in the table" << endl;
        }else{
        cout << input << " is in index " << table.lookUp(input) << endl;
        }
        cout << "\nEnter another number to lookup in the table or -1 to stop: ";
        cin >> input;
    }
    return 0;
}