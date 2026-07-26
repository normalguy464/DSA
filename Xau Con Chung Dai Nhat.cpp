#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int F[1003][1003];

int main(){
	int t; cin >> t;
	while(t--){
		string a, b; cin >> a >> b;
		memset(F, 0, sizeof F);
		vector<char> v;
		for(int i=1; i<=a.size(); i++){
			for(int j=1; j<=b.size(); j++){
				F[i][j] = max(F[i-1][j], F[i][j-1]);
				if(b[j-1] == a[i-1]){
					F[i][j] = F[i-1][j-1] + 1;
					v.pb(b[j-1]);
				}
			}
		}
		cout << F[a.size()][b.size()] << endl;
		for(auto x : v) cout << x << " ";
		cout << endl;
	} 
}

