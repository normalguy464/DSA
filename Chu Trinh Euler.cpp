#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int a[100][100];
int v, t;
set<int> s[1001];

void Euler(int u){
	stack<int> st;
	vector<int> EC;
	st.push(u);
	
	while(!st.empty()){
		int x = st.top();
		if(s[x].size()!=0){
			int y = *s[x].begin();
			st.push(y);
			s[x].erase(y);
			s[y].erase(x);
		}
		else{
			st.pop();
			EC.pb(x);
		}
	}
	for(auto x : EC){
		cout << x << " ";
	}
}

int main(){
	cin >> v >> t;
	for(int i=1; i<=v; i++){
		for(int j=1; j<=v; j++){
			cin >> a[i][j];
			if(a[i][j]==1 && i!=j){
				s[i].insert(j);
			}
		}
	}
	Euler(t);
	cout << endl;
}

