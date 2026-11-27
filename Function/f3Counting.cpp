#include<iostream>
using namespace std;
int printCounnting(int n){
    // int n;
    for(int i=1;i<n;i++){
        cout<<i<<" ";
    }
    cout<<n;
return 0;
}

int main(){
    int n;
    cout<<"Enter value n :"<<endl;
    cin>>n;
    printCounnting(n);
    return 0;
}