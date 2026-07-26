#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		vector<int> a(n);
		for(int &x : a) cin >> x;
		sort(a.begin(),a.end());
		bool kt = 0;
		for(int i=0; i<n; i++){
			for(int j=i+1; j<n; j++){
				if(binary_search(a.begin()+j+1,a.end(),k - a[i] - a[j])){
					kt = 1;
					break; 
				}
			}
			if(kt) break;
		}
		if(kt) cout << "YES";
		else cout << "NO";
		cout << endl;
	}
	return 0;
}

