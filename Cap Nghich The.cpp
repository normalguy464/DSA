#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll merge(int l, int m, int r, ll a[]){
	ll res = 0;
	vector<int> x(a+l,a+m+1);
	vector<int> y(a+m+1, a+r+1);
	int i=0, j=0, k = l;
	while(i<x.size() && j<y.size()){
		if(x[i] <= y[j]){
			a[k] = x[i];
			k++; i++;
		}
		else{
			a[k] = y[j];
			k++; j++;
			res+=m-l+1-i;
		}
	}
	while(i<x.size()){
		a[k] = x[i];
		k++; i++;
	}
	while(j<y.size()){
		a[k] = y[j];
		k++; j++;
	}
	return res;
}

ll mergeSort(int l, int r, ll a[]){
	ll ans = 0;
	if(l<r){
		int m = (l+r)/2;
		ans += mergeSort(l,m,a);
		ans += mergeSort(m+1,r,a);
		ans += merge(l,m,r,a);
	}
	return ans;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		ll a[n];
		for(ll &x : a) cin >> x;
		cout << mergeSort(0,n-1,a) << endl;
		
	}
}

