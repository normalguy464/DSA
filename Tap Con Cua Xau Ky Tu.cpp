#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

vector<string> v;
int X[100] = {0};
string s;

void Try(int i, int k){
	for(int j=X[i-1]+1; j<=s.size()-k+i; j++){
		X[i] = j;
		if(i == k){
			string t = "";
			for(int i=1; i<=k; i++){
				t += s[X[i]-1];
			}
			v.pb(t);
		}
		else Try(i+1,k);
	}	
} 

void inc(){
	for(int i=1; i<=s.size(); i++){
		Try(1,i);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		cin >> s;
		inc();
		sort(v.begin(), v.end());
		for(auto x : v) cout << x << " ";
		cout << endl;
		v.clear();
	}
	return 0;
}

