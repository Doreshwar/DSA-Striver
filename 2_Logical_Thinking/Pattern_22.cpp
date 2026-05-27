#include<bits/stdc++.h>
using namespace std;

/*
4444444
4333334
4322234
4321234
4322234
4333334
4444444
*/

void getNumberPattern(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (j<=i){
                cout<<n-j;
            }
            else{
                cout<<n-i;
            }
        }
        for (int j=n-2;j>=0;j--){
            if (j<=i){
                cout<<n-j;
            }
            else{
                cout<<n-i;
            } 
        }
        cout<<endl;
    }
    for (int i=n-2;i>=0;i--){
        for (int j=0;j<n;j++){
            if (j<=i){
                cout<<n-j;
            }
            else{
                cout<<n-i;
            }
        }
        for (int j=n-2;j>=0;j--){
            if (j<=i){
                cout<<n-j;
            }
            else{
                cout<<n-i;
            } 
        }
        cout<<endl;
    }
}