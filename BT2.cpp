#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

fstream file1, file2;
int n, s, t;
vector<vector<int>> G;
int mt[100][100];
stack<int> st, CE;

void solve() {
    st.push(s);
    while (!st.empty()) {
        bool vs = false;
        s = st.top();
        for (int i = 1; i <= n; ++i) {
            if (mt[s][i] == 1) {
                mt[s][i] = mt[i][s] = 0;
                st.push(i);
                vs = true;
                break;
            }
        }
        if (!vs) {
            st.pop();
            CE.push(s);
        }
    }
}

void output() {
    while (!CE.empty()) {
        file2 << CE.top() << " ";
        CE.pop();
    }
}

void init() {
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            file1 >> mt[i][j];
        }
    }
}

int main(){
	file1.open("CT.INP", ios::in);
	file2.open("CT.OUP", ios::out);
	int t; cin >> t;
	if(t == 1){
		file1 >> n;
		G.resize(n+5);
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++){
				int x; file1 >> x;
				if(x == 1){
					G[i+1].pb(j+1);
					G[j+1].pb(i+1);
				}
			}
		}
		int check = 1; int cnt = 0;
		for(int i=1; i<=n; i++){
			if(G[i].size()%2!=0){
				cnt++;
			}
		}
		if(cnt==2) check = 2;
		else if(cnt!=2 && cnt!=0) check = 0;
		file2 << check << endl;
		G.clear();	
	}
	if(t == 2){
		init();
    	solve();
    	output();
	}
	file1.close();
	file2.close();
}

