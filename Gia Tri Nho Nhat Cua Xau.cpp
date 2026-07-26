#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int k; cin >> k;
		string s; cin >> s;
		int a[30] = {0}; ll sum = 0;
		for(int i=0; i<s.size(); i++){
			a[(int) s[i]-64]++;
		}
		while(k){
			sort(a,a+30);
			a[29]--; k--;
//			for(int x : a) cout << x << " ";
//			cout << endl;
		}
		for(int i=0; i<30; i++){
			sum += a[i]*a[i];
		}
		cout << sum << endl;
	}
}

