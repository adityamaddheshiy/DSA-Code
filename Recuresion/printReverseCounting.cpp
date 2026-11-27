#include <iostream>
using namespace std;

void printCounting (int n){
    // base Case
    if(n == 0){
        return;
    }
    // procesing 
    cout<<"printing reverse no "<<n<<" "<<endl;

    // Recursive Call 
    printCounting(n-1);
}


int main(){
    int n;
    cout<<"Enter the Number :";
    cin>>n;
    printCounting(n);
}