#include<bits/stdc++.h>
using namespace std;

/*
ABCD
ABC
AB
A
*/

void nLetterTriangle(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        char ch='A';
        for (int j=i;j<n;j++){
            cout<<ch<<" ";
            ch=ch+1;
        }
        cout<<endl;
    }
}