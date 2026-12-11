#include<iostream>
using namespace std;

int main(){
	double a, b;
	cin>> a >> b;
	bool p= (a>0 && b>0) || (a<0 && b<0) || (a==0 && b==0);
	cout<< (p? 1:0) << endl;
}
