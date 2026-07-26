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
		int cnt = 0;
		while(n!=1){
			if(n%3==0){
				n/=3; cnt++;
			}
			else if(n%3!=0 && (n-1)%3==0){
				n-=1;
				n/=3;
				cnt+=2;
			}
			else if(n%2==0){
				n/=2; cnt++;
			}
			else{
				n-=1; cnt++;
			}
		}
		cout << cnt << endl;
	}
}

