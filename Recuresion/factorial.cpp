#include<iostream>
using namespace std;

int factorial(int n){
    // base case 

    if(n == 1){
        return 1;
    }

    int chotiProblem = factorial(n-1);
    int badiProblem = n* chotiProblem;

    return badiProblem;
}



int main(){
    int n;
    cout<<"enter the number :";
    cin>>n;

    int ans = factorial(n);
    cout<<ans<<endl;
}