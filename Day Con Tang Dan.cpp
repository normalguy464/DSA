#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, X[100][100], a[100] = {0};
vector<string> vt;
vector<int> vi;

bool check(int n, int a[]){
	for(int k=1; k<=n-1; k++){
		if(a[k] > a[k+1]) return 0;
	}
	return 1;
}

void Try(int i, int j){
	for(int k=X[i][j-1]+1; k<=n; k++){
		X[i][j] = k;
		if(j == i){
			string s = "";
			for(int t=1; t<=i; t++){
				a[t] = vi[X[i][t]-1];
			}
			if(check(i,a)){
				for(int t=1; t<=i; t++){
					s = s + to_string(a[t]) + " ";
				}
				vt.pb(s);
			}	
		}
		else Try(i,j+1);
	}
}

void run(){
	for(int i=2; i<=n; i++){
		Try(i,1);
	}
}

int main(){
	cin >> n;
	memset(X, 0, sizeof(X));
	for(int i=0; i<n; i++){
		int x; cin >> x;
		vi.pb(x);
	}
	run();
	sort(vt.begin(), vt.end());
	for(auto x : vt) cout << x << endl;
} 
