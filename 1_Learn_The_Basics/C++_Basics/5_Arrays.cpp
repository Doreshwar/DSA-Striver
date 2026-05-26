#include<bits/stdc++.h>
using namespace std;

int main(){
  int arr[5];
  cin>>arr[0]>>arr[1]>>arr[3]>>arr[4]; //0 4 7 9
  arr[3]+=10; //Operations on array elements - 17
  arr[4]=16; //Operations on array elements - 16
  return 0;
}

//Array elements are stored in consecutive memory addresses
//but the address of the first is indefinite

//for 2D array
int main(){
  int arr[3][5];
  int arr[1][3]=78; //initialising
  cout<<int arr[1][2]; //returns some random garbage value
  return 0;
}

int main(){
  string s="word";
  int len=s.size();
  cout<<s[2];
  s[len-1]="z"; //can't assign string
  s[len-1]='z'; //you have to assign character
  return 0;
}