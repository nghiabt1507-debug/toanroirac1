//Cho trước ba số nguyên dương n, m và p.Yêu cầu: Tìm số lượng t ít nhất các số nguyên dương x không vượt quá n cần chọn ra để chắc chắn có số có dư khác p khi chia cho m.
#include<bits/stdc++.h>
using namespace std;

int main(){
	int n, m ,p;
	cin>> n>> m>> p;
	if(p>n){
		cout<< 1<<endl;
		return 0;
	}
	cout<< (n-p)/m + ((n-p) % m != 0) + 1 <<endl;
}
