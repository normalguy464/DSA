#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n, k, s; cin >> n >> k >> s;
		int a[n];
		for(int &x : a) cin >> x;
		int t=k, sum = 0;
		for(int i=0; i<t; i++){
			sum += a[i];
		}
		if(sum == s) cout << "Yes" << endl;
		else{
			bool check = 0;
			while(t < n){
				sum += a[t];
				sum -= a[t-k];
				t++;
				if(sum == s){
					check = 1;
					break;
				}
			}
			if(check) cout << "Yes" << endl;
			else cout << "No" << endl;
		}
	}
}

