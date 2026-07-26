#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	string s; cin >> s;
	map<char,int> mp;
	for(int i=0; i<s.size(); i++){
		mp[s[i]]++;
	}
	int t = mp['T'], x = mp['X'], d = mp['D'];
	int ans = 0;
	for(int i=0; i<s.size(); i++){
		if(i<x && s[i]!='X'){
			int j = n-1;
			while(j>i){
				if(s[j]=='X'){
					swap(s[i],s[j]);
					ans++;
					break;
				}
				j--;
			}
		}
		else if(i>=x && i<t+x && s[i]!='T'){
			int j = n-1;
			while(j>i){
				if(s[j]=='T'){
					ans++;
					swap(s[i],s[j]);
					break;
				}
				j--;
			}
		}
		else if(i>=t && i<d+t+x && s[i]!='D'){
			int j = n-1;
			while(j>i){
				if(s[j]=='D'){
					ans++;
					swap(s[i],s[j]);
					break;
				}
				j--;
			}
		}
	}
	cout << ans << endl;
}
