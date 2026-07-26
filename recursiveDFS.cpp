#include<iostream>
#define max 100

using namespace std;

class Graph{
	public:
    	int A[max][max], n;
    	bool chuaxet[max];
        void readdata();
        void init();
        void recursiveDFS(int u);
};

void Graph::readdata(){
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> A[i][j];
        }
    }
}

void Graph::init(){
    for(int i=1; i<=n; i++){
        chuaxet[i] = 1;
    }
}

void Graph::recursiveDFS(int u){
    cout << u << " ";
    chuaxet[u] = 0;
    for(int v=1; v<=n; v++){
        if(chuaxet[v] == true && A[u][v] == 1)
        recursiveDFS(v);
    }
}

int main(){
    Graph G;
    G.readdata();
    G.init();
    G.recursiveDFS(1);
}
