#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		string s; cin >> s;
		int i=0, j=s.size()-1;
		while(n){
			int min = INT_MAX, idx_min;
			for(int m=i; m<j; m++){
				if((s[m] - '0') < min){
					min = s[m] - '0';
					idx_min = m;
				}
			}
			int max = INT_MIN, idx_max;
			for(int t=j; t>i; t--){
				if((s[t] - '0') > max){
					max = s[t] - '0';
					idx_max = t;
				}
			}
			if(max > min) swap(s[idx_min], s[idx_max]);
			i++; n--;
		}
		cout << s << endl;
	}
}

