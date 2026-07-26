#include<bits/stdc++.h>

using namespace std;

#define ll long long

bool check(int n, int a[], int b[]){
	for(int i=1; i<=n; i++){
		if(a[i]!=b[i]) return 0;
	}
	return 1;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[100] = {0};
		int b[100] = {0};
		for(int i=1; i<=n; i++) cin >> b[i];
		for(int i=1; i<=n; i++) a[i] = i;
		int cnt = 0;
		bool kt = 1;
		while(kt){
			int i = n;
			while(i>1 && a[i-1] > a[i]){
				i--;
			}
			if(i == 1) kt = 0;
			else{
				cnt++;
				if(check(n,a,b)) cout << cnt << endl;
//				cout << cnt << ". ";
//				for(int i=1; i<=n; i++){
//					cout << a[i];
//				}
//				cout << endl;
				for(int t=n; t>=i; t--){
					if(a[t] > a[i-1]){
						swap(a[t], a[i-1]);
						break;
					}
				}
				reverse(a+i,a+n+1);
				
			}
		}
	}
}
