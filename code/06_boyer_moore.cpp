#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main(){string text="HERE IS A SIMPLE EXAMPLE",pat="EXAMPLE";vector<int>last(256,-1);for(int i=0;i<(int)pat.size();i++)last[(unsigned char)pat[i]]=i;int s=0,comparisons=0,found=-1;while(s<=(int)text.size()-(int)pat.size()){int j=pat.size()-1;while(j>=0&& (comparisons++,pat[j]==text[s+j]))j--;if(j<0){found=s;break;}s+=max(1,j-last[(unsigned char)text[s+j]]);}cout<<"BOYER-MOORE BAD-CHARACTER DEMO\nText: "<<text<<"\nPattern: "<<pat<<"\n";if(found>=0)cout<<"Pattern found at index: "<<found<<"\n";else cout<<"Pattern not found\n";cout<<"Character comparisons: "<<comparisons<<"\n";}
