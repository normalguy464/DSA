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
		int a[n];
		for(int &x : a) cin >> x;
		for(int i=0; i<n-1; i++){
			if(a[i+1] == a[i]){
				a[i]*=2;
				a[i+1] = 0;
			}
		}
		vector<int> v(n,0);
		int cnt = 0;
		for(int i=0; i<n; i++){
			if(a[i]!=0){
				v[cnt] = a[i];
				cnt++;
			}
		}
		for(auto x : v) cout << x << " ";
		cout << endl;
	}
}

