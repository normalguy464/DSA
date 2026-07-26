#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

bool check(int n, vector<int> a){
	for(int x : a) if(x/n == x/(n+1)) return 0;
	return 1;
} 

int main(){
	int n; cin >> n;
	vector<int> a(n);
	vector<int> c(n);
	for(int &x : a) cin >> x;
	int k = *min_element(a.begin(), a.end());
	for(int i=k; i>=1; i--){
		if(check(i,a)){
			for(int j=0; j<n; j++) c[j] = a[j]/(i+1) + 1;
			break;
		}
	}
	int sum = 0;
	for(int &x : c) sum+=x;
	cout << sum << endl;
}

