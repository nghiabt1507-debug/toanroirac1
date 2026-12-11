#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >>n;
	vector<int> a(n+1), r;
	for(int i=1; i<=n; i++) cin>> a[i];
	for(int i=1; i<=n; i++){
		int b;
		cin>> b;
		if(a[i] && b) r.push_back(i);
	}
	cout<< r.size() <<endl;
	for(int x:r) cout<< x <<" ";
}