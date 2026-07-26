#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int X[100] = {0};

bool check(int a[]){
	for(int i=1; i<=4; i++){
		if(a[i]!=a[8-i+1]) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=0; j<=1; j++){
		X[i] = j;
		if(i==8){
			if(X[5]!=0 && (X[1]!=0 || X[2]!=0) && X[4]!=0 && X[3]!=1){
				for(int i=1; i<=8; i++){
					if(X[i] == 1) cout << "2";
					else cout << "0";
					if(i == 2 || i == 4) cout << "/";
				}
				cout << endl;
			}
		}
		else Try(i+1);
	}
}

int main(){
	Try(1);
}
