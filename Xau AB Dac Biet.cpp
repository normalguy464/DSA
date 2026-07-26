#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, X[100] = {0};
int sum = 0;
vector<string> v;
// ham dieu kien de bai 
int dem(int n, int k, int a[]){ //O(n)
	int i=1, res = 0;
	while(i <= n){
		if(a[i] == 0){ // bat dau duyet tu vi tri a[i] = 0.
			int t = i, cnt = 0; // bien t de duyet tu vi tri i den vi tri n xem co bao nhieu ky tu 0 lien tiep
			while(a[t] == 0 && t <= n){
				cnt++;
				t++;
			}
			if(cnt == k) res++;// dem so day co k ky tu 0 lien tiep
			i = t;// gan t = i de tiep tuc vong lap
		}
		else i++;
	}
	return res;
}
//du co 2 vong while long nhau nhung do phuc tap la O(n), do buoc gan t = i.

void Try(int i){
	for(int j=0; j<=1; j++){
		X[i] = j;
		if(i == n){
			if(dem(n,k,X)==1){
				sum++;
				string s = "";
				for(int i=1; i<=n; i++){
					if(X[i] == 1) s += "B";
					else s += "A";
				}
				v.pb(s);
			}
		}
		else Try(i+1);
	}
}

int main(){
	cin >> n >> k;
	Try(1);
	cout << sum << endl;
	for(auto x : v) cout << x << endl;
}

