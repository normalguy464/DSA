#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int a[1001][1001];

int main(){
	int n; cin >> n;
	cin.ignore();
	for(int i=1; i<=n; i++){
		string s, num;
		getline(cin, s);
		stringstream ss(s);
		while(ss >> num){
			a[i][stoi(num)] = 1;
		}
	}
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			cout << a[i][j] << ' ';
		}
		cout << endl;
	}
}		


