#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int F[1000006];
vector<int> v;

bool check(int n){
	if(n < 2) return 0;
	for(int i=2; i<=sqrt(n); i++){
		if(n % i == 0) return 0;
	}
	return 1;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		bool kt = 0;
		for(int i=2; i<=n/2; i++){
			if(check(i) && check(n-i)){
				 cout << i << " " << n-i << endl;
				 kt = 1;
				 break;
			}
		}
		if(!kt) cout << "-1" << endl;
	}
}

