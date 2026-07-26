#include<bits/stdc++.h>

using namespace std;

#define ll long long

bool check(int n){
	for(int i=2; i<=sqrt(n); i++){
		if(n%i==0) return 0;
	}
	return 1;
} 

int main(){
	int t; cin >> t;
	while(t--){
		int cnt = 0;
		int n1, n2; cin >> n1 >> n2;
		for(int i=n1; i<=n2; i++){
			if(check(i) && check(i+6)) cnt++;
		}
		cout << cnt << endl;
	}
}
