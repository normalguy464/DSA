#include<bits/stdc++.h>

using namespace std;

int n, x, a[25];
int y[100];
vector<string> v;

void Init(){
	cin >> n >> x;
	for(int i=0; i<n; i++){
		cin >> a[i];
	}	
}

void Result(int i){
	string res = "{";
	for(int j=0; j<=i; j++){
		res += to_string(y[j]) + " ";
	}
	res.pop_back();
	res+="}";
	v.push_back(res);
}

void BackTracking(int i, int sum, int cur){
	for(int j=cur; j<n; j++){
		if(sum + a[j] <= x){
			y[i] = a[j];
			sum+=a[j];
			if(sum==x) Result(i);
			else{
				BackTracking(i+1, sum, j);
			}
			sum-=a[j];
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		Init();
		BackTracking(0,0,0);
		if(v.size() == 0) cout << "-1" << endl;
		else{
			cout << v.size() << " ";
			for(auto x : v) cout << x << " ";
			cout << endl;
		}
		v.clear();
	}
	return 0; 
}

