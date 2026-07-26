#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n; string s1, s2;
vector<string> v;
set<string> vs;
int X[100] = {0}, used[100] = {0};

void Try(int i){
	for(int j=1; j<=n-1; j++){
		if(used[j]==0){
			X[i] = j;
			used[j] = 1;
			if(i == n-1){
				string s;
				for(int i=1; i<=n-1; i++){
					s += v[X[i]-1] + " ";
				}
				s += s2;
				vs.insert(s);
			}
			else Try(i+1);
			used[j] = 0;		
		}
	}
}

int main(){
	cin >> n;
	cin.ignore();
	getline(cin, s1);
	cin >> s2;
	stringstream ss(s1);
	string word;
	while(ss >> word){
		if(word != s2) v.pb(word);
	}
	Try(1);
	for(auto x : vs) cout << x << endl;
}

