#include<iostream>
using namespace std;

int getSum(int n){
    int sum = 0;
    for(int i=1; i<=n; i++){
    sum = sum+i;
    }
    return sum;
}

int getEven(int n){
    int sum = 0;
    for(int i = 2; i<=n; i=i+2){
        sum = sum+i;
    }
    return sum;
}

int main()
{
    // int n;
    // cout<<"Enter number n"<<endl;
    // cin>>n;
    // int ans = getSum(n);
    // cout<<"sum"<<ans;

    int n;
    cout<<"enter the Number N"<<endl;
    cin>>n;
    int ans = getEven(n);
    cout<<"EvenSum :"<<endl<<ans;
}   