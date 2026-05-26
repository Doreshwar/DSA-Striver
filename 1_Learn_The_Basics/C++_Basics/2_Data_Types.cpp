#include<bits/stdc++.h>
using namespace std;

/*
int ::: 4 Bytes ::: -2,147,483,648 to -2,147,483,648
long ::: 4 Bytes ::: -2,147,483,648 to -2,147,483,648
long long ::: 8 Bytes ::: -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807

float ::: 4 Bytes ::: 1.2E-38 to 3.4E+38
double ::: 8 Bytes ::: 2.3E-308 to 1.7E+308
long double ::: 10 Bytes ::: 3.4E-4932 to 1.1E+4932
//integers can also be stored in float or double

string - only gets one word
getline  gets 1 line
*/

int main(){
  string s1,s2;
  cin>>s1>>s2;
  cout<<s1<<" "<<s2;
  return 0;
}

int main(){
  string  str;
  getline(cin,str);
  cout<<str;
  return 0;
}

/*
char ::: 1 Byte ::: -127 to 127 or 0 to 255
char - can only be declared in single quotes
*/

int main(){
  char ch = 'h';
  cout<<ch;
  return 0;
}

//IMP - Using  int x but inputting float wll return only integer part