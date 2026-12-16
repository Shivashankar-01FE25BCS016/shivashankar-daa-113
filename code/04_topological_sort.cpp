#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main(){int V=5;vector<vector<int>>g={{2},{2,4},{3},{},{}};vector<int>indeg(V);for(auto&adj:g)for(int v:adj)indeg[v]++;queue<int>q;for(int i=0;i<V;i++)if(indeg[i]==0)q.push(i);vector<int>order;while(!q.empty()){int u=q.front();q.pop();order.push_back(u);for(int v:g[u])if(--indeg[v]==0)q.push(v);}cout<<"TOPOLOGICAL SORT (KAHN'S ALGORITHM)\nEdges: A->C, B->C, C->D, B->E\nOrdering: ";if((int)order.size()!=V){cout<<"Cycle detected\n";return 0;}for(int i=0;i<V;i++)cout<<char('A'+order[i])<<(i+1==V?'\n':' ');cout<<"All precedence constraints satisfied.\n";}
