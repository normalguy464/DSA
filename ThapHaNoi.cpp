#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

void dq(char a, char b, char c, int n){
	if(n==1){
		cout << a << " -> " << c << endl;
		return;
	}
	dq(a,c,b,n-1);
	cout << a << " -> " << c << endl;
	dq(b,a,c,n-1);
}

int main(){
	int n; cin >> n;
	dq('A','B','C',n);
}
