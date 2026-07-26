#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	vector<int> a(n);
	vector<vector<int>> t;
	for(int &x : a) cin >> x;
	
	for(int i=1; i<n; i++){
		int x = a[i], pos = i-1;
		vector<int> v(a.begin(),a.begin()+pos+1);
		t.pb(v);
		while(pos >=0 && a[pos] > x){
			a[pos+1] = a[pos];
			pos--;
		}
		a[pos+1] = x;
	}
	t.pb(a);
	for(int i=t.size()-1; i>=0; i--){
		cout << "Buoc " << i << ": ";
		for(int j=0; j<=i; j++){
			cout << t[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}

