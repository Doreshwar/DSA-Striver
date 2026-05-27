#include<bits/stdc++.h>
using namespace std;

/*
   A   
  ABA  
 ABCBA 
ABCDCBA
*/

void alphaHill(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        char ch='A';
        for (int j=0;j<n-i-1;j++){
            cout<<"  ";
        }
        for (int j=0;j<=i;j++){
            cout<<ch<<" ";
            ch=ch+1;
        }
        ch=ch-1;
        for (int j=0;j<i;j++){
            ch=ch-1;
            cout<<ch<<" ";
        }
        for (int j=0;j<n-i-1;j++){
            cout<<"  ";
        }
        cout<<endl;
    }
}