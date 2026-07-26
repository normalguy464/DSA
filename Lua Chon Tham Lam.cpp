#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k;

void maxx(int n, int k){
	vector<int> v;
	int t = k;
	while(t>9){
		v.pb(9);
		t-=9;
	}
	v.pb(t);
	while(v.size() < n){
		v.pb(0);
	}
//	if(v[0] == 0) reverse(v.begin(), v.end());
	for(int x : v) cout << x;
}

void minn(int n, int k){
	vector<int> v;
	int t = k;
	while(t>9){
		v.pb(9);
		t-=9;
	}
	if(t!=1 && v.size()<=n-2){
		v.pb(t-1);
		t = 1;
	}
	while(v.size() <= n-2){
		v.pb(0);
	}
	v.pb(t);
	reverse(v.begin(), v.end());
	for(auto x : v) cout << x;
}

int main(){
	cin >> n >> k;
	if(k > 9*n || k <= 0) cout << "-1 -1" << endl;
	else{
		minn(n,k);
		cout << " ";
		maxx(n,k);
		cout << endl;
	}
}

