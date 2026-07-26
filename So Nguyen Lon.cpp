#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int F[1001][1001];

int main(){
	int t; cin >> t;
	while(t--){
		string s1, s2; cin >> s1 >> s2;
		F[0][0] = 0;
		for(int i=1; i<=s1.size(); i++){
			for(int j=1; j<=s2.size(); j++){
				if(s1[i-1] == s2[j-1]) F[i][j] = F[i-1][j-1] + 1;
				else F[i][j] = max(F[i-1][j], F[i][j-1]);
			}
		}
		cout << F[s1.size()][s2.size()] << endl;
	}
}

