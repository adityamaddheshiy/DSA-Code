#include<iostream>
using namespace std;

char studentGrade(int marks){
    // int marks;
    if(marks>=90){
        cout<<'A';
    }else if (marks>=80){
        cout<<'B';
    }
    else if(marks>=70){
        cout<<'C';
    }else if(marks>=60){
        cout<<'D';
    }
    else{
        return "Your areFail";
}
}
int main(){
    int marks;
    cout<<"enter the marks:"<<endl;
    cin>>marks;
    char result=studentGrade(marks);
    cout<<result;
}