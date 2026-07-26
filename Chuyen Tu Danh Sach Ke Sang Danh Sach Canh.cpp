#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int a[1001][1001];

int main(){
	int n; cin >> n;
	vector<pair<int,int>> G;
	cin.ignore();
	for(int i=1; i<=n; i++){
		string s, tmp;
		getline(cin, s);
		stringstream ss(s);
		while(ss >> tmp){
			int k = stoi(tmp);
			if(k > i) G.pb({i,k});
		}
	}
	for(auto x : G){
		cout << x.first << " " << x.second << endl;
	}
}		


