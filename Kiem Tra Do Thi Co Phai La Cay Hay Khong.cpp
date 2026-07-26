#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		set<int> s;
		int v; cin >> v;
		for(int i=0; i<v-1; i++){
			int x, y; cin >> x >> y;
			s.insert(x); s.insert(y);
		}
		if(s.size()!=v) cout << "NO\n";
		else cout << "YES\n";
	} 
}

