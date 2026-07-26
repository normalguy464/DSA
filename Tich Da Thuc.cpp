#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int c[10005], a[105], b[105];

int main(){
	int t; cin >> t;
	while(t--){
		int p, q; cin >> p >> q;
		for(int i=0; i<p; i++)	cin >> a[i];
		for(int i=0; i<q; i++)	cin >> b[i];
		for(int i=0; i<p; i++){
			for(int j=0; j<q; j++){
				c[i+j] += a[i]*b[j];
			}
		}
		for(int i=0; i<p+q-1; i++){
			cout << c[i] << " ";
		}
		memset(c, 0, sizeof c);
		cout << endl;
	}
}

