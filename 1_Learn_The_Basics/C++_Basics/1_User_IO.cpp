#include<iostream> //input output
#include<math.h> //Math functions
#include<string>  //String lib

//Main Skeleton
int main(){
  return 0;
}

//without std namespace
int main(){
  std::cout<<"Hello World"<<std::endl<<"Hey"<<"\n";
  return 0;
}

//To avoid using std repeatedly, we use the following line
using namespace std;

int  main(){
  int x; //initialising
  cin>>x; //taking input
  cout<<x;
  return 0;
}

int  main(){
  int x,y; //can be in same line with space or in the next line
  cin>>x>>y;
  cout<<x<<" and "<<y;
  return 0;
}

//All libraries are in this library
#include<bits/stdc++.h>