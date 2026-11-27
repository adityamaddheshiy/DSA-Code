#include <bits/stdc++.h>

using namespace std;

bool CheckKey(string & str, int n, int i,  char key) {

    // basecase
    if (i >= n) {
        return false;
    }
    // 1 case 
    if (str[i] == key) {
        return true;
    }

    return CheckKey(str, n, i + 1, key);
}



int main() {
    // your code goes here

    string str = "maam love u";
    int n = str.length();
    int i = 0;

    char key = 'u';

    cout<< CheckKey(str, n, i, key);



}