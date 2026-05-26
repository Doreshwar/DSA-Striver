#include<bits/stdc++.h>
using namespace std;

/*
Functions are of 4 types:
void - doesn't return anything
return - returns a value
parameterised
non parameterised
*/

void sumof2(){
  cout<<"Void";
}

int sum(int num1, int num2){
  int num3=num1+num2;
  return num3;
}

int main(){
  sumof2();
  int num1, num2;
  cin>>num1>>num2;
  int res=sum(num1, num2);
  cout<<res;
  return 0;
}

//max and min are pre-existing functions

int maxx(int num1,int num2){
  //5>=6 -false
  if (num1>=num2){
    return num1;
  }
  //looking for a return value so returns garbage value
}

//Pass by value
void extra(string s){
  s[0]='t';
  cout<<s; //print tat
}

int main(){
  string s="rat";
  extra(s);
  cout<<s; //return rat instead of sat as only a copy of the
//variable's value was sent.
}

void extraa(string &s){
  s[0]='t'
  cout<<s;//prints tat
}

int main(){
  string s="rat";
  extraa(s);
  cout<<s; //returns tat as passed by reference
  return 0;
}

//Arrays are always passed by reference