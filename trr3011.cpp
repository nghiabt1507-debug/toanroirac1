//Cho trước hai số nguyên dương n, t và một hoán vị của n số nguyên dương đầu tiên.Yêu cầu: Sử dụng thuật toán sinh hoán vị theo thứ tự từ điển, liệt kê t hoán vị liền kề tiếp theo của hoán vị đã cho.
#include<bits/stdc++.h>
using namespace std;

int main(){
	int n, t;
	cin>> n>> t;
	vector<int> a(n);
	for(int &x:a) cin>>x;
	
	bool ok=true;
	while(t--){
		ok=ok && next_permutation(a.begin(), a.end());
		if(ok) for(int x:a)
		cout<< x << " ";
		else cout<<0;
		cout<< endl;
	}
}