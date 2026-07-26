#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n);
		for(int &x : a) cin >> x;
		vector<vector<int>> v;
		for(int i=0; i<n; i++){
			bool check = 1;
			for(int j=0; j<n-1; j++){
				if(a[j+1] < a[j]){
					swap(a[j], a[j+1]);
					check = 0;
				}
			}
			if(check) break;
			else v.pb(a);
		}
		for(int i=v.size()-1; i>=0; i--){
			cout << "Buoc " << i+1 << ": ";
			for(int j=0; j<n; j++){
				cout << v[i][j] << " ";
			}
			cout << endl;
		}
	}
}

