#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		long long tu, mau; cin >> tu >> mau;
		while(1){
			if(mau%tu==0){
				cout << "1/" << mau/tu << endl;
				break;
			}
			else{
				long long x = mau/tu + 1;
				cout << "1/" << x << " + ";
				tu = tu*x - mau;
				mau *= x;
			}
		}
	}
	return 0; 
}

