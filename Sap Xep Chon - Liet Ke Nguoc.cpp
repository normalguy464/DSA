#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	vector<int> a(n);
	vector<vector<int>> v;
	for(int &x : a) cin >> x;
	for(int i=0; i<n-1; i++){
		int idx = i;
		for(int j=i+1; j<n; j++){
			if(a[j] < a[idx]) idx = j;
		}
		swap(a[i], a[idx]);
		v.pb(a);
	}
	for(int i=v.size()-1; i>=0; --i){
		cout << "Buoc " << i+1 << ": ";
		for(int j=0; j<n; j++){
			cout << v[i][j] << " ";
		}
		cout << endl;
	}
	return 0; 
}

