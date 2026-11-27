#include<iostream>
using namespace std;
bool find(int arr[], int size ,int key)
{
    for(int i=0; i<size;i++){
        if(arr[i]==key){
            return true;
        }
        return false;
    }
    return 0;
}
int main (){
    int arr[5]={1,3,5,7,9};
    int size =5;
    cout<<"Enter the key :"<<endl;
    int key;
    cin>>key;

    if(find(arr,size,key)){
        cout<<"Found :"<<endl;
    }else{
        cout<<"Not found "<<endl;
    }

}