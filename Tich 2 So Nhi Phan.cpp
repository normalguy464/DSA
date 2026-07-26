#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		string a, b; cin >> a >> b;
		ll res1 = 0, res2 = 0;
		for(int i=0; i<a.size(); i++){
			res1*=2;
			int k = a[i] - '0';
			res1 += k;
		} 
		for(int i=0; i<b.size(); i++){
			res2*=2;
			int k = b[i] - '0';
			res2 += k;
		} 
		ll mul = 1;
		mul = res1 * res2;
		cout << mul << endl;
	} 
}

