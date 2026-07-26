#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

bool cmp(int n1, int n2){
	return abs(n1) < abs(n2);
}

int main(){
	int t; cin >> t;
	while(t--){
		int n, x; cin >> n >> x;
		int a[n];
		for(int i=0; i<n; i++){
			cin >> a[i];
			a[i]-=x;
		}
		stable_sort(a,a+n,cmp);
		for(int i=0; i<n; i++) a[i]+=x;
		for(int i=0; i<n; i++) cout << a[i] << " ";
		cout << endl;
	}
}
