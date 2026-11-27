#include<iostream>
using namespace std;
int main(){
    // declartion
    int arr [3][3];

    // initialization

    int brr[3][3]= {
        {1,2,3},
        {8,5,6},
        {9,4,6}};

        // cout<<brr[0][1]<<endl;
        // cout<<brr[0][2]<<endl;

        for(int i=0; i<3; i++){
            for (int j=0;j<3; j++){
                cout<<brr[i][j]<<" ";
            }
            cout<<endl;
        }

        cout<<"print columns wise :" <<endl<<endl;
        for (int i=0; i<3; i++){
            for(int j=0; i<3; j++){
                cout<<brr[i][j]<<" ";
            }
              cout<<endl;  
        }
    return 0;
}  