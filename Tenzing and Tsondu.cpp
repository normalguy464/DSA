#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main(){
	int t; cin >> t;
	while(t--){
	int n1,n2; cin >> n1 >> n2;
	ll res1 = 0, res2 = 0;
		while(n1--){
		int p1; cin >> p1;
		res1+=p1;
		}
		while(n2--){
		int p2; cin >> p2;
		res2+=p2;
		}
		if(res1>res2) cout << "Tsondu" << endl;
		else if(res2>res1) cout << "Tenzing" << endl;
		else cout << "Draw" << endl;
	}
}
