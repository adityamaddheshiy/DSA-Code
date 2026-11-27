#include<iostream>
using namespace std;

int main(){
    // int N;
    // cin>>N;
    int arr_size;
    cin>>arr_size;
    int arr[arr_size];
    for(int &i:arr) cin>>i;
    cout<<arr[0]+arr[1]<<endl;
    cout<<arr[arr_size-1]+arr[arr_size-2];

    return 0;


}
