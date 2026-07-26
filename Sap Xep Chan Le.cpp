#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007
//sap xep theo vi tri, khong phai gia tri
int main(){
		int n; cin >> n;
		vector<int> a(n);
		vector<int> v1, v2;
		vector<int> v;
		for(int &x : a) cin >> x;
		for(int i=0; i<n; i++){
			if(i%2==0) v1.pb(a[i]); //v1 le
			else v2.pb(a[i]); //v2 chan
		}
		sort(v1.begin(), v1.end());
		sort(v2.rbegin(), v2.rend());
		int i=0, j=0;
		while(i < v1.size() && j < v2.size()){
			v.pb(v1[i]); i++;
			v.pb(v2[j]); j++;
		}
		while(i < v1.size()){
			v.pb(v1[i]); i++;
		}
		for(auto x : v){
			cout << x << " ";
		}
		cout << endl;
}
// 4 2 1 5 3 
