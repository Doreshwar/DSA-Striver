#include<bits/stdc++.h>
using namespace std;

/*
1 
0 1 
1 0 1 
0 1 0 1 
1 0 1 0 1 
*/

void nBinaryTriangle(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        if (i%2==0){
            int s=1;
            for (int j=0;j<=i;j++){
            cout<<s<<" ";
            s=1-s;
            }
        }
        else{
            int s=0;
            for (int j=0;j<=i;j++){
            cout<<s<<" ";
            s=1-s;
            }
        }
        cout<<endl;
    }
}