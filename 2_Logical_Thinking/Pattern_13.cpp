#include<bits/stdc++.h>
using namespace std;

/*
1 
2 3 
4 5 6 
7 8 9 10 
*/

void nNumberTriangle(int n) {
    // Write your code here.
    int s=1;
    for (int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<s<<" ";
            s=s+1;
        }
        cout<<endl;
    }
}