#include<bits/stdc++.h>
using namespace std;

//WAP for day of week based on given number
int main(){
  int day;
  cin>>day;

  switch(day){
    case 1:
      cout<<"Monday";
      break;
    case 7:
      cout<<"Friday";
      break;
    default:
      cout<<"Invalid";  
  }
}

//IMP - break statement breaks out of loops and switch statement. Not useful for if else.