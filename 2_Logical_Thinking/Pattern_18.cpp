#include<bits/stdc++.h>
using namespace std;

/*
D 
C D 
B C D 
A B C D 
*/

void alphaTriangle(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        char ch='A';
        ch=ch+n-1;
        for (int j=0;j<=i;j++){
            cout<<ch<<" ";
            ch=ch-1;
        }
        cout<<endl;
    }
}