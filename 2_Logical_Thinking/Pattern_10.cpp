#include<bits/stdc++.h>
using namespace std;

/*
*
**
***
****
***
**
*
*/

void nStarTriangle(int n) {
    // Write your code here.]
    for (int i=1;i<2*n;i++){
        if (i<=n){
            for (int j=1;j<=i;j++){
                cout<<"*";
            }
            for (int j=1;j<=n-i;j++){
                cout<<" ";
            }
        }
        else{
            for (int j=1;j<=2*n-i;j++){
                cout<<"*";
            }
            for (int j=1;j<=i-n;j++){
                cout<<" ";
            }
        }
        cout<<endl;
    }
}