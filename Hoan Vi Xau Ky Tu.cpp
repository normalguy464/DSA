#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, X[100] = {0}, used[100] = {0};
string s;
vector<char> v;
void Try(int i){
	for(int j=1; j<=s.size(); j++){
		if(used[j] == 0){
			X[i] = j;
			used[j] = 1;
			if(i == s.size()){
				for(int i=1; i<=s.size(); i++){
					cout << v[X[i]-1];
				}
				cout << " ";
			}
			else Try(i+1);
			used[j] = 0;
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> s;
		for(int i=0; i<s.size(); i++){
			v.pb(s[i]);
		}
		Try(1);
		cout << endl;
		v.clear();
	}
}
