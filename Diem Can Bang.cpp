#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n);
		for(int &x : a) cin >> x;
		vector<int> b(n), c(n);
		int sum1 = 0, sum2 = 0;
		bool check = 0;
		for(int i=0; i<n; i++){
			sum1 += a[i];
			b[i] = sum1;
		}
		for(int i=n-1; i>=0; i--){
			sum2 += a[i];
			c[i] = sum2;
		}
		for(int i=0; i<n; i++){
			if(b[i] == c[i]){
				cout << i+1 << endl;
				check = 1;
				break;
			}
		}
		if(!check) cout << "-1" << endl;
	}
}

