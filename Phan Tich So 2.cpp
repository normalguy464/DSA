#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, a[100] = {0};
vector<string> v;

void Try(int i, int k, int cursum){
	for(int j=k; j>=1; j--){
		if(cursum+j<=n){
			a[i] = j;
			cursum += j;
			if(cursum==n){
				string s = "(";
				for(int t=1; t<=i; t++){
					s += to_string(a[t]) + " ";
				}
				s.pop_back(); s+= ")";
				v.pb(s);
			}
			else Try(i+1,j,cursum);
			cursum-=j;
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		Try(1,n,0);
		cout << v.size() << endl;
		for(auto x : v) cout << x << " ";
		cout << endl;
		v.clear();
	} 
}

