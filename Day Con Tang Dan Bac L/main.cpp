#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, X[100] = {0};
int a[100], b[100];

bool check(int n, int a[]){
	for(int i=1; i<=n-1; i++){
		if(a[i+1] < a[i]) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			for(int t=1; t<=k; t++){
				b[t] = a[X[t]];
			}
            if(check(k,b)){
                for(int t=1; t<=k; t++){
                    cout << b[t] << " ";
                }
                cout << endl;
            }
		}
		else Try(i+1);
	}
}

int main(){
	cin >> n >> k;
	for(int i=1; i<=n; i++) cin >> a[i];
	Try(1);
}
