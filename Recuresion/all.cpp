#include <iostream>
using namespace std;

void printing(int arr[], int n, int i){
    if(n<= i){
        return ;
    }
    cout<<arr[i]<<" -> ";
    printing(arr, n, i+1);
    // cout<<arr[i]<<" -> ";
    // cout<<endl;
}
int main() {
    // Write C++ code here
    int arr[] = {10,20,30,40,50};
    int n = 5;
    int i = 0;

    printing(arr,n,i);
    return 0;
}