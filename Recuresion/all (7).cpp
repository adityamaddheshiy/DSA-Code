#include <bits/stdc++.h>

using namespace std;

int CheckKey(string & str, int n, int i,  char key) {

    // basecase
    if (i >= n) {
        return -1;
    }
    // 1 case 
    if (str[i] == key) {
        // return i;
        cout<<"At :"<<i<<endl;
    }

    return CheckKey(str, n, i + 1, key);
}



int main() {
    // your code goes here

    string str = "maamlove u";
    int n = str.length();
    int i = 0;

    char key = 'v';

    CheckKey(str, n, i, key);



}