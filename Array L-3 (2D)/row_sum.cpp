#include<iostream>
using namespace std;

void  printRowWiseSum (int arr[][4], int rows, int cols){
    // row sum -> row wise traversal; 

    cout<<"printing sum : "<<endl;
    for(int i=0; i<rows; i++){
        int sum = 0;
        for(int j=0; j<cols;j++){
            sum = sum + arr[i][j];
        }
        cout<<sum<<endl;
    }

}

int main(){
    int arr[4][4];
    int row = 4;
    int cols= 4;
    for(int i=0; i<row;i++){
        for(int j=0;j<cols;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0; i<row;i++){
        for(int j=0;j<cols;j++){
            cout<<arr[i][j]<<" ";
        }
    }
    printRowWiseSum(arr,row,cols);
    return 0;
}