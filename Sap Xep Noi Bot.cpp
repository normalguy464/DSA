#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	vector<int> a(n);
	for(int &x : a) cin >> x;
	for(int i=0; i<n; i++){
		bool check = 0;
		for(int j=0; j<n-1; j++){
			if(a[j+1] < a[j]){
				 swap(a[j], a[j+1]);
				 check = 1;
			}
		}
		if(!check) break;
		else{
			cout << "Buoc " << i+1 << ": ";
			for(int x : a) cout << x << " ";
			cout << endl;
		}
	}
}

