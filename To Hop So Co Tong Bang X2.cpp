#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k;
int a[100];
vector<int> v;
vector<string> vs;

void oup(){
	string t = "[";
	for(int x : v){
		t += to_string(x) + " ";
	}
	t.pop_back();
	t += "]";
	vs.pb(t);
}

void Try(int i, int cur, int sum){
	for(int j=cur; j<n; j++){
		if(sum + a[j] <= k){
			sum += a[j];
			v.pb(a[j]);
			if(sum==k) oup();
			else Try(i+1, j, sum);
			sum -= a[j];
			v.pop_back();
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=0; i<n; i++) cin >> a[i];
		Try(0,0,0);
		if(vs.size() == 0) cout << "-1";
		else{
			for(auto x : vs) cout << x;
		}
		cout << endl;
		v.clear(); vs.clear();
	}
}

