#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int k; cin >> k;
		string a, b; cin >> a >> b;
//		int c = max(a.size(), b.size());
		while(a.size() < b.size()){
			a = "0" + a;
		}
		while(b.size() < a.size()){
			b = "0" + b;
		}
		stack<int> st;
		bool check = 0;
		for(int i=a.size()-1; i>=0; i--){
			int x = a[i] - '0';
			int y = b[i] - '0';
			int sum = x + y;
			if(check) sum+=1;
			if(sum>=k){
				sum-=k;
				check = 1;
			}
			else check = 0;
			st.push(sum);
		}
		if(check) st.push(1);
		while(!st.empty()){
			cout << st.top();
			st.pop();
		}
		cout << endl;
	} 
}

