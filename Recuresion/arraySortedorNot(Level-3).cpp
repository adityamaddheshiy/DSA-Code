#include <bits/stdc++.h>
using namespace std;

bool checkArray(vector<int>&arr, int n,int i){
    // base case
    if(i == n-1){
        return true ;
    }
    // 1 case 
    if(arr[i+1]<arr[i]){
        return false;
    }
    
    return checkArray(arr,n,i+1);
}


int main() {
    vector<int> v ={4,3,2,1,4,4};
    int n = v.size();
    int i = 0;
    
    bool isSorted = checkArray(v,n,i);
    
    if(isSorted){
        cout << "Array is Sorted" <<endl;
    }else{
        cout<<"Array is Not Sorted"<<endl;
    }

}
