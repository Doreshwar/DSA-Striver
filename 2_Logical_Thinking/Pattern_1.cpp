#include<bits/stdc++.h>
using namespace std;

/*
1. for outer loops, count number of lines
2. for inner loops, count no of columns and connect the somehow to the rows
3. Print the * inside the inner for loop
4. Observe symmetry (Optional)
*/



/*
****
****
****
****
*/

void nForest(int n) {
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			cout<<"* ";
		}
		cout<<endl;
	}
}