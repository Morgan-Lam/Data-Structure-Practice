#include <iostream>
#include <vector>
#include <string>
using namespace std;

class graph{
    private:
        int size;
        vector<string> label;//list of labels 
        vector<vector<int>> matrix;//the matrix using vectors since pointers suck

    public:
        graph(){
            cout << "How many verticies do you want?: ";
            cin >> size;
            label.resize(size);//make the vector the inputed size using resize from vector header
            matrix.resize(size, vector<int>(size, 0));//make the matrix a square matrix with the inputed size and fill with only 0

            for(int i  = 0; i < size; i++){
                cout << "what is the name of vertice" << i + 1 << "? ";
                cin >> label[i];//establishes the labels of the verticies
            }
        }

        void addToMartix(){
            string vertex1, vertex2;//the name of the two verticies being paired
            int vert1Num, ver2Num;//index of the verticies
            cout << "\nDefine an edge by listing a pair of vertices, i.e. \"A B\", or -1 to stop.\n";
            while(true){
                int cont = 0;
                cin >> vertex1;//sets vertex1 but also serves as the only way to end the program
                if(vertex1 == "-1") break;//if -1 was entered end while loop
                cin >> vertex2;//sets vertex2


             
                int counter1 = 0; 
                int counter2 = 0;  
                for(int i = 0; i < size; i++){//checks if the label exsits
                    if(label[i] == vertex1 && counter1 == 0){
                        counter1++;
                        vert1Num = i;
                    }
                    if(label[i] == vertex2 && counter2 == 0){
                        counter2++;
                        ver2Num = i;
                    }
                }

                if(counter1 == 1 & counter2 == 1){//if labels chosen exist then estblish pair
                    matrix[vert1Num][ver2Num] = 1;
                    cout << "Added Edge " << vertex1 << "-> " << vertex2 << endl;
                }else{//else error
                    cout << "Error: Invalid verticie try again\n";
                }
            }
        }

        void printMatrix(){//prints out the established edges
            cout << "\nYour edges are: ";
            for (int i = 0; i < size; ++i) {
                for (int j = 0; j < size; ++j) {
                    if (matrix[i][j] == 1) {
                        cout << label[i] << label[j] << ", ";
                    }
                }
        }
    }
};


int main (){
    graph a;
    a.addToMartix();
    a.printMatrix();
}