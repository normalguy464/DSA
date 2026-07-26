#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int main(){
	string a, b; cin >> a >> b;
	string c = a;
	string d = b;
	for(int i=0; i<c.size(); i++){
		if(c[i] == '6') c[i] = '5';
	}
	for(int i=0; i<a.size(); i++){
		if(d[i] == '6') d[i] = '5';
	}
	int k1 = stoll(c), k2 = stoll(d);
	cout << k1 + k2 << " ";
	for(int i=0; i<c.size(); i++){
		if(c[i] == '5') c[i] = '6';
	}
	for(int i=0; i<a.size(); i++){
		if(d[i] == '5') d[i] = '6';
	}
	k1 = stoll(c); k2 = stoll(d);
	cout << k1 + k2 << endl;
}
