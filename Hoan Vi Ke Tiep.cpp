#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[1004] = {0};
		bool kt = 1;
		for(int i=1; i<=n; i++){
			cin >> a[i];
			if(a[i]!=n-i+1) kt = 0;
		}
		if(kt){
			for(int i=1; i<=n; i++){
				cout << i << " ";
			}
			cout << endl;
		}
		else{
			bool check = 1;
			while(check){
				int i = n;
				while(i > 0 && a[i-1] > a[i]){
					i--;
				}
				if(i == 0) check = 0;
				else{
					for(int t=n; t>=i; t--){
						if(a[t] > a[i-1]){
							swap(a[t], a[i-1]);
							break;
						}
					}
					reverse(a+i, a+n+1);
				}
				for(int i=1; i<=n; i++){
					cout << a[i] << " ";
				}
				cout << endl;
				break;
			}
		}
	}
}
