#include <iostream>
#include <vector>
using namespace std;
void subsets(const vector<char>&a,int i,vector<char>&cur){if(i==(int)a.size()){cout<<"{";for(int j=0;j<(int)cur.size();j++){if(j)cout<<",";cout<<cur[j];}cout<<"} ";return;}subsets(a,i+1,cur);cur.push_back(a[i]);subsets(a,i+1,cur);cur.pop_back();}
int main(){vector<char>a={'A','B','C'},cur;cout<<"SUBSET GENERATION USING BACKTRACKING\nInput set: {A, B, C}\nGenerated subsets (include/exclude recursion):\n";subsets(a,0,cur);cout<<"\nTotal subsets: 8\n";}
