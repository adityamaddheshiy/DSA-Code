#include<iostream>
using namespace std;

int add(int a, int b){
    int sum(a + b);
    return sum;

}

int main()
{
    int a;
    int b;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;
    int sum = add(a,b);
    cout<<"The Sum of Two Numbers :";
    cout<<sum;
    return 0;
}