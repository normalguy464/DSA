#include<bits/stdc++.h>

using namespace std;

int main(){
	int n,k; cin >> n >> k;
	int a[n] = {0}, b[n] = {0};
	int cnt = 0;
	for(int i=0; i<n; i++) cin >> a[i];
	bool kt = 1;
	while(kt){
		int sum = 0;
		for(int i=0; i<n; i++){
			sum+=a[i]*b[i];
		}
		if(sum==k){
			cnt++;
			for(int i=0; i<n; i++){
				if(b[i]==1) cout << a[i] << " ";
			}
			cout << endl;
		}
		int k = n-1;
		while(k >=0 && b[k] == 1){
			b[k] = 0;
			k--;
		}
		if(k == -1) kt = 0;
		else b[k] = 1;
	}
	cout << cnt << endl;
}
