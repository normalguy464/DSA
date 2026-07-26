#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int n; cin >> n;
	vector<int> v(n+5);
	for(int i=1; i<=n; i++){
		int k; cin >> k;
		v[k] = v[k-1] + 1;
	}
	cout << n - *max_element(v.begin(), v.end());
	return 0;
} 
