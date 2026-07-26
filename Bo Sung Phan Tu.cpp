#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n], b[100003];
		memset(a, 0, sizeof a);
		memset(b, 0, sizeof b);
		for(int i=0; i<n; i++){
			cin >> a[i];
			b[a[i]] = 1;
		}
		int cnt = 0;
		for(int i=*min_element(a,a+n); i<=*max_element(a,a+n); i++){
			if(b[i]!=1) cnt++;
		}
		cout << cnt << endl;
	}
}

