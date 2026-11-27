#include<iostream>
using namespace std;
int main(){
    int i,j,k;
    for(i=0; i<6; i++){
        if(i==0 or i==5){
            for(j=0; j<5; j++){
                cout<<"* ";
            }
        }
        else{ 
            cout<<"* ";
            for(k=0; k<6; k++){
                cout<<" ";
            }
            cout<<"* ";
        }
        cout<<endl;
    }
}