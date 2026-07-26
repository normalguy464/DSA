#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, k, X[100] = {0}, a[100];
bool check = 0;

void Try(int i){
	for(int j=1; j>=0; j--){
		X[i] = j;
		if(i == n){
			int sum = 0;
			for(int i=1; i<=n; i++){
				sum += X[i]*a[i];
			}
			if(sum == k){
				check = 1;
				cout << "[";
				string t;
				for(int i=1; i<=n; i++){
					if(X[i]!=0){
						t += to_string(a[i]) + " ";
					}
				}
				t.pop_back(); cout << t;
				cout << "] ";
			}
		}
		else Try(i+1);
	}
} 

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=1; i<=n; i++) cin >> a[i];
		sort(a+1,a+n+1);
		Try(1);
		if(!check) cout << "-1";
		cout << endl;
		check = 0;
	}
}
