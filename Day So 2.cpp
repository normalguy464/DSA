#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, a[20] = {0};
vector<int> v1;
vector<vector<int>> v2;

void Try(int i){
	for(int j=1; j<=n-i; j++){
		a[j] = a[j] + a[j+1];
		v2[i].pb(a[j]);
	}
	if(i < n-1) Try(i+1);
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		v2.resize(n);
		for(int i=1; i<=n; i++){
			cin >> a[i];
			v2[0].pb(a[i]);
		}
		Try(1);
		reverse(v2.begin(), v2.end());
		for(int i=0; i<v2.size(); i++){
			cout << "[";
			for(auto it=v2[i].begin(); it!=v2[i].end(); it++){
				cout << *it;
				if(it!=v2[i].end()-1) cout << " ";
			}
			cout << "] ";	
		}
		cout << endl;
		v2.clear();
	}
	return 0;
}
