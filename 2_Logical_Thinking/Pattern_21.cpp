#include<bits/stdc++.h>
using namespace std;

/*
* * * *
*     *
*     * 
* * * * 
*/

void getStarPattern(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        if (i==0 or i==n-1){
            for (int j =0;j<n;j++){
                cout<<"*";
            }
            cout<<endl;
        }
        else{
            cout<<"*";
            for (int j=2;j<n;j++){
                cout<<" ";
            }
            cout<<"*";
            cout<<endl;
        }
    }
}
