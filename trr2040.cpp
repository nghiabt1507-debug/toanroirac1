//Cho trước hai số nguyên dương n và s.Yêu cầu: Tìm số lượng t các xâu nhị phân độ dài n có tổng các chữ số bằng s.
#include<bits/stdc++.h>
using namespace std;

int main(){
	long long n, s, t=1;
	cin>> n>> s;
	
	for(long long i=1; i<=s; i++)
		t=t*(n-i+1)/i;
	cout<< t;
}