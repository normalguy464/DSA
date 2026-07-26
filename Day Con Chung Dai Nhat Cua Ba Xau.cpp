#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int F[103][103][103];

int main(){
	int t; cin >> t;
	while(t--){
		int x, y, z; cin >> x >> y >> z;
		string a, b, c; cin >> a >> b >> c;
		memset(F, 0, sizeof F);
		for(int i=1; i<=a.size(); i++){
			for(int j=1; j<=b.size(); j++){
				for(int k=1; k<=c.size(); k++){
					F[i][j][k] = max({F[i-1][j][k], F[i][j-1][k], F[i][j][k-1]});
					if(a[i-1] == b[j-1] && b[j-1] == c[k-1]) F[i][j][k] = F[i-1][j-1][k-1] + 1;
				}
			}
		}
		cout << F[a.size()][b.size()][c.size()] << endl;
	} 
}

