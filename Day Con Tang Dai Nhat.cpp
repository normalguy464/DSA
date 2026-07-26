#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int n; cin >> n;
	int a[n];
	for(int &x : a) cin >> x;
	int idx[n];
	for(int i=0; i<n; i++){
		idx[i] = 1;
		for(int j=0; j<i; j++){
			if(a[j] < a[i]) idx[i] = idx[j]+1;
		}
	}
	cout << *max_element(idx,idx+n) << endl; 
}

