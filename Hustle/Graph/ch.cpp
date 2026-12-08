#include<iostream>
#include<list>
#include<queue>

using namespace std;

class graph {
    int n;
    list<int>*ls; //dynamic array of lists
    public:
        graph(int n){
            this->n = n;
            ls = new list<int> [n]; //for array: int *p = new int[n]
        }
        void addEdge(int u, int v){
            ls[u].push_back(v);
            ls[v].push_back(u);
        }

        void bfs(){
            //first create a queue 
            queue<int>q;
            vector<bool> vis(n,false);
            q.push(0);
            vis[0] = true;
            while(q.size() > 0 ){
                int u = q.front();
                q.pop();
                cout<<u<< " ";
                for(int v: ls[u]){
                        if(!vis[v]){
                            vis[v] = true;
                            q.push(v);
                        }
                }
            }

        }
        void print(){

            for(int i=0;i<n;i++){
                cout<<i<<" : ";
                for(int nb : ls[i]){
                    cout<<nb<<" ";
                }

                cout<<endl;
            }
        }
};

int main(){

    // int n,m;
    // cin>>n>>m;

    // vector<int>adj[n+1];
    // for(int i=0;i<m;i++){
    //     int u,v;
    //     cin>>u>>v;
    //     adj[u].push_back(v);
    //     adj[v].push_back(u);
    // }

    graph g(6);
    g.addEdge(0,1);
        g.addEdge(2,3);
            g.addEdge(1,2);
                g.addEdge(4,5);
                    g.addEdge(3,4);   
                      g.addEdge(6,3);

    g.print();

    return 0;
}