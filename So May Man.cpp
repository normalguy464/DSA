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
		deque<int> dq;
		bool check = 1;
		while(n>=7){
			dq.push_back(7);
			n-=7;
		}
		while(n!=4 && n!=0){
			dq.pop_front(); n+=7;
			if(dq.empty()){
				check = 0;
				break;
			}
			while(n>=4){
				dq.push_back(4);
				n-=4;
			}
		}
		if(!check) cout << "-1";
		else{
			while(!dq.empty()){
				cout << dq.back();
				dq.pop_back();
			}
		}
		cout << endl;
	}
}

