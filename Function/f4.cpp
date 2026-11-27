#include<iostream>
using namespace std;

int add( int a, int b){
    return a+b;
    return 0;
}

int main (){
    // int a = 5;
    // cout<<"Addres of a is :"<< &a <<endl;
    int a;
    cout<<"Enter :"<<endl;
    cin>>a;
    

    int b;
    cout<<"Enter"<<endl;
    cin>>b; 
    
    int sum = add(a,b);
    cout<<sum<<endl;
    return 0;


}