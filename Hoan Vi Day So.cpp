#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, X[100] = {0}, used[100] = {0};
vector<int> v;

void Try(int i){
	for(int j=1; j<=n; j++){
		if(used[j] == 0){
			X[i] = j;
			used[j] = 1;
			if(i == n){
				for(int i=1; i<=n; i++){
					cout << v[X[i]-1] << " ";
				}
				cout << endl;
			}
			else Try(i+1);
			used[j] = 0;
		}
	}
}

int main(){
	cin >> n;
	for(int i=1; i<=n; i++){
		int s; cin >> s;
		v.pb(s);
	}
	sort(v.begin(), v.end());
	Try(1);
} 

