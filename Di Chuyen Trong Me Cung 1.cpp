#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, a[100][100];
vector<string> v;

void Try(int i, int j, string s){
	if(i == n && j == n){
		v.pb(s);
	}
	if(i<n && a[i+1][j]==1){
		Try(i+1,j,s+"D");
	}
	if(j<n && a[i][j+1]==1){
		Try(i,j+1,s+"R");
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		for(int i=1; i<=n; i++){
			for(int j=1; j<=n; j++){
				cin >> a[i][j];
			}
		}
		
		if(a[1][1] == 0 || a[n][n] == 0) cout << "-1\n";
		else{
			Try(1,1,"");
			if(v.empty()) cout << "-1\n";
			else{
				sort(v.begin(), v.end());
				for(auto x : v) cout << x << " ";
				cout << endl;
				v.clear();
			}
		}
	}
}

