#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, a[100][100];
vector<string> v;
bool vs[100][100];

void Try(int i, int j, string s = ""){
	if(a[1][1] == 0 || a[n][n] == 0) return;
	if(i == n && j == n){
		v.pb(s);
		return;
	}
	if(i!=n && a[i+1][j]==1 && !vs[i+1][j]){
		vs[i][j] = 1;
		Try(i+1,j,s+"D");
		vs[i][j] = 0;
	}
	if(j!=1 && a[i][j-1]==1 && !vs[i][j-1]){
		vs[i][j] = 1;
		Try(i,j-1,s+"L");
		vs[i][j] = 0;
	}
	if(j!=n && a[i][j+1]==1 && !vs[i][j+1]){
		vs[i][j] = 1;
		Try(i,j+1,s+"R");
		vs[i][j] = 0;
	}
	if(i!=1 && a[i-1][j]==1 && !vs[i-1][j]){
		vs[i][j] = 1;
		Try(i-1,j,s+"U");
		vs[i][j] = 0;
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		v.clear();
		for(int i=1; i<=n; i++){
			for(int j=1; j<=n; j++){
				cin >> a[i][j];
				vs[i][j] = false;
			}
		}
		
		Try(1,1);
		if(v.empty()) cout << "-1\n";
		else{
			sort(v.begin(), v.end());
			for(string &x : v) cout << x << " ";
			cout << endl;
		}
	}
	return 0;
}


