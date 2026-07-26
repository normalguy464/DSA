#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int main(){
	int t; cin >> t;
	while(t--){
		int n, s, m; cin >> n >> s >> m;
		if(m > n) cout << "-1\n";
		else{
			int d = s/7;
			if(n*(s-d) < m*s) cout << "-1\n";
			else cout << ceil((float) m*s/n) << endl;
		}
	}
} 
