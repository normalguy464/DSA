#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

bool cmp(pair<int,int> a, pair<int,int> b){
	if(a.second == b.second) return a.first < b.first;
	return a.second < b.second;
}

int main(){
	int t; cin >> t;
	while(t--){
		pair<int,int> p[1005];
		int n; cin >> n;
		for(int i=0; i<n; i++){
			int x; cin >> x;
			p[i].first = x;
		}
		for(int i=0; i<n; i++){
			int x; cin >> x;
			p[i].second = x;
		}
		sort(p,p+n,cmp);
		int cnt = 1;
		int ans = p[0].second;
		for(int i=1; i<n; i++){
			if(p[i].first >= ans){
				cnt++;
				ans = p[i].second;
			}
		}
		cout << cnt << endl;
	}
} 
