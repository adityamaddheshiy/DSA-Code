#include<iostream>
using namespace std;

int main(){
    // int arr[7]={2,3,4,5};
    // cout<<arr<<endl;
    // cout<<"Array Sus"<<endl;
    // // cout<<arr[2]<<endl;
    // // cout<<arr[6 ]<<endl;
    // for(int i=0;i<5;i++){
    //    cout<<arr[i]<<" ";
    // }
     
    // Input from User in Array
    int arr[10];
    cout<<"Enter the input values in array:";

    for (int i=0; i<10;i++)
    {
        // int n;
        // cin>>n;
        // arr[i]= n;

        cin>>arr[i];
    }

    // printing
    cout<<"Print value :";
    for(int i=0; i<10; i++){
        cout<<arr[i]<<" "<<endl;
    }

    return 0;
}