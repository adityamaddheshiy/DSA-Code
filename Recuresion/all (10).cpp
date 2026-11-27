#include <bits/stdc++.h>
using namespace std;

void printing(int n){
    if(n==0){
        return ;
    }
    
    
    // baaki ka recursion sambhal lega;
    int newDigits = n/10;
    printing(newDigits);
    
    
    // 1 case 
    int digits = n%10;
    cout<<digits<<" ";
}


int main() {
	int n=0647;
	printing(n);

}
