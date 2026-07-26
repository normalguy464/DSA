#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[1004] = {0};
		bool kt = false;
		for(int i=1; i<=k; i++){
			cin >> a[i];
			if(a[i] != n-k+i) kt = true;
		}
		if(kt == false){
			for(int i=1; i<=k; i++){
				cout << i << " ";
			}
			cout << endl;
		}
		else{
			bool check = 1;
			while(check){
				int i = k;
				while(i > 0 && a[i] == n-k+i){
					i--;
				}
				if(i == 0) check = 0;
				else{
					a[i]++;
					for(int t=i; t<=k; t++){
						a[t+1] = a[t] + 1;
					}
				}
				for(int i=1; i<=k; i++){
					cout << a[i] << " ";
				}
				cout << endl;
				break;
			}
		}
	}

} 

