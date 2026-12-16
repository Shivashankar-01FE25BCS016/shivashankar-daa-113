#include <iostream>
#include <vector>
#include <climits>
using namespace std;int n=4,best=INT_MAX;vector<vector<int>>c={{0,10,15,20},{10,0,35,25},{15,35,0,30},{20,25,30,0}};vector<int>bestPath;
void dfs(int u,int visited,int cost,vector<int>&path){if(cost>=best)return;if(visited==(1<<n)-1){int total=cost+c[u][0];if(total<best){best=total;bestPath=path;bestPath.push_back(0);}return;}for(int v=1;v<n;v++)if(!(visited&(1<<v))){path.push_back(v);dfs(v,visited|(1<<v),cost+c[u][v],path);path.pop_back();}}
int main(){vector<int>p={0};dfs(0,1,0,p);cout<<"TRAVELLING SALESPERSON - BRANCH AND BOUND STYLE DFS\nDistance matrix (A,B,C,D):\n";for(auto&r:c){for(int x:r)cout<<x<<' ';cout<<'\n';}cout<<"Best tour: ";for(int i=0;i<(int)bestPath.size();i++)cout<<char('A'+bestPath[i])<<(i+1==(int)bestPath.size()? '\n':' ');cout<<"Minimum tour cost: "<<best<<"\n";}
