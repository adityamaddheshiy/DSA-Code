#include<iostream>
using namespace std;
void countingNum(int n){
    for(int i=1; i<n; i++){
        cout<<i<<" ";
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter number"<<endl;
    cin>>n;
    countingNum(n);

}