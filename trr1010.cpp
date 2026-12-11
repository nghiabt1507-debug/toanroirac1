#include<bits/stdc++.h>
using namespace std;

int main(){
	double a, b, c;
	cin>> a >> b >> c;
	bool p;
	if(a==0){
		if(b!=0) p=(b>0 && c<0) || (b<0 && c>0);
		else p=(c==0);
	}
	else{
		double delta=b*b-4*a*c;
		bool traidauac=(a>0 && c<0) || (a<0 && c>0);
		bool traidauab=(a>0 && b<0) || (a<0 && b>0);
		p=(delta >=0) && (traidauac || traidauab);
	}
	cout<< (p? 1:0) << endl;
	} 
