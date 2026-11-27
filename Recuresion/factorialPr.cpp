#include <iostream>
using namespace std;

int fact( int n){
    // base case 
    if(n == 1){
        return 1;
    }

    int chotiproblem  = fact(n-1);
    int badiProblem = n * chotiproblem ; 
    return badiProblem;
}

int main(){
    int n;

    cout<<"enter the n :";
    cin>>n;

    int answer = fact(n);
    cout<<answer<<endl;

}