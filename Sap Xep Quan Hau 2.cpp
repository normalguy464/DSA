#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, a[100][100];
bool vs[100];
int cnt = 0;
vector<int> v;
vector<vector<int>> res;

void Try(int i, int sum){
	for(int j=1; j<=n; j++){
		if(!vs[j]){
			vs[j] = true;
			sum+=a[i][j];
			v.pb(j);
			if(i==n && sum == k){
				cnt++;
				res.pb(v);
			}
			else Try(i+1, sum);
			v.pop_back();
			sum-=a[i][j];
			vs[j] = false;
		}
	}
}

int main(){
		cin >> n >> k;
		for(int i=1; i<=n; i++){
			vs[i] = 0;
			for(int j=1; j<=n; j++){
				cin >> a[i][j];
			}
		}
		Try(1,0);
		cout << cnt << endl;
		int ans = 0;
		for(auto x : res){
			int sum = 0;
			for(auto y : x){
				sum += y;
			}
			cout << endl;
		}
}

