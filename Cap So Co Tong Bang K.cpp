#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		vector<int> a(n);
		for(int &x : a){
			cin >> x;
		}
		sort(a.begin(), a.end()); // sap xep lai vector
		ll cnt = 0;
		for(int i=0; i<n; i++){
			cnt+= upper_bound(a.begin() + i + 1, a.end(), k - a[i]) - lower_bound(a.begin() + i + 1, a.end(), k - a[i]);
			//ham lower_bound tra ve iterator cua phan tu >= val.
			//ham lower_bound tra ve iterator cua phan tu >= val.
			//chi su dung khi mang da duoc sap xep.
			//iter - iter = so thuc.
			//test case ap dung: n = 4, k = 2, a = {1,1,1,1}.
		}
		cout << cnt << endl;
	} 
}

