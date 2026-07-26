#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, m;
int a[503][503];
bool vs[503][503];

int dx[8] = {-1,-1,-1,0,1,1,1,0};
int dy[8] = {-1,0,1,1,1,0,-1,-1};

void dfs(int i, int j){
//	cout << i << " " << j << endl;
	a[i][j] = 0;
	for(int k=0; k<8; k++){
		int i1 = dx[k] + i;
		int j1 = dy[k] + j;
		if(i1>=0 && i1<=n-1 && j1>=0 && j1<=m-1 && a[i1][j1]){
			dfs(i1,j1);
		}	
	}
} 

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> m;
		int cnt = 0;
		memset(vs, 0, sizeof vs);
		for(int i=0; i<n; i++){
			for(int j=0; j<m; j++){
				cin >> a[i][j];
			}
		}
		for(int i=0; i<n; i++){
			for(int j=0; j<m; j++){
				if(a[i][j] == 1){
//					cout << "TPLT thu " << cnt + 1 <<": " << endl;
					dfs(i,j);
					cnt++;
				}
			}
		}
		cout << cnt << endl;
	}
	return 0;
}

