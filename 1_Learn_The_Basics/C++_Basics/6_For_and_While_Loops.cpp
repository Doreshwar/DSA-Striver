#include<bits/stdc++.h>
using namespace std;

int main(){
  for (int i=1;i<=10;i++){ //scope of i is within for loop
    cout<<"Hi"<<endl;
  }
}

int main(){
  int i; //scope outside loop
  for (i=1;i<=10;i++){
    cout<<"Hi"<<endl;
  }
}

int main(){
  int i=2;
  while(i<=5){
    cout<<"Hi"<<endl;
    i=i+1;
  }
  return 0;
}

int main(){
  int i=2;
  do{
    cout<<"Hi"<<endl;
    i=i+1;
  }while(i<2);
  cout<<i; //returns 2+1=3
  return 0;
}