#include<bits/stdc++.h>

using namespace std;

#define ll long long

bool kt(int n, int a[], int b[]){
	for(int i=1; i<=n; i++){
		if(a[i]!=b[i]) return 0;
	}
	return 1;
}

int main(){
	int t ;cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[100] = {0}, b[100] = {0};
		for(int i=1; i<=k; i++) cin >> b[i];
		for(int i=1; i<=k; i++) a[i] = i;
		int cnt = 1;
		bool kt2 = 1;
		for(int i=1; i<=k; i++){
			if(b[i] != i) kt2 = 0;
		}
		if(kt2) cout << cnt << endl;
		else{
			bool check = 1;
			while(check){
			int i = k;
			while(i > 0 && a[i] == n-k+i){
				i--;
			}
			if(i == 0) check = 0;
			else{
				cnt++;
				a[i]++;
				for(int t=i; t<=k; t++){
					a[t+1] = a[t] + 1;
				}
				if(kt(k,a,b)) cout << cnt << endl;
				}
			}
		}
	}
	return 0;
}
