#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t;cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		unordered_map<int,int> mp;
		for(int i=0; i<n; i++){
			cin >> a[i];
			mp[a[i]]++;
		}
		bool check = 1;
		for(int i=0; i<n; i++){
			if(mp[a[i]] > 1){
				cout << a[i] << endl;
				check = 0;
				break;
			}
		}
		if(check) cout << "NO" << endl;
	} 
}

