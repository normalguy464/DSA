#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
int n, k, X[100] = {0};
vector<string> v;
set<string> s;

void Try(int i){
	for(int j=X[i-1]+1; j<=v.size()-k+i; j++){
		X[i] = j;
		if(i == k){
			for(int i=1; i<=k; i++){
				cout << v[X[i]-1] << " ";
			}
			cout << endl;
		}
		else Try(i+1);
	}
}

int main(){
	cin >> n >> k;
	for(int i=0; i<n; i++){
		string x; cin >> x;
		s.insert(x);
	}
	for(auto x : s) v.pb(x);
	Try(1);
}
