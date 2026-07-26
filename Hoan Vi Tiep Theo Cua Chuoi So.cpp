#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	for(int i=1; i<=t; i++){
		int x; cin >> x;
		string s; cin >> s;
		int k = s.size()-2;
		while(k >= 0 && s[k] >= s[k+1]){
		/*vi la 1 xau nen k >= 0
		thuong do cach dat nen nhung bai xu ly so nguyen k > 0; */
			k--;
		}
		if(k == -1) cout << x << " BIGGEST\n";
		else{
			int j = s.size()-1;
			while(s[k] >= s[j]) j--;
			swap(s[k], s[j]);
			sort(s.begin()+k+1, s.end());
			cout << x << " " << s << endl;
		}
	}
}

