#include<iostream>
using namespace std;

int MAX(int a,int b){
    {
        if(a>b){
            return a;
        }else{
            return b;
        }
    }
    return 0;
}
int main(){
    int a = 5;
    int b = 7;
    cout<<MAX(a,b);
    return 0;

}