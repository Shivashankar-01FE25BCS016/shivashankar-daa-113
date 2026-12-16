#include <iostream>
#include <cstdlib>
using namespace std;
struct Node{int key;Node**next;Node(int k,int level):key(k){next=new Node*[level+1]();}};
class SkipList{int MAX=4,level=0;Node*head;int randomLevel(){int l=0;while((rand()%2)&&l<MAX)l++;return l;}public:SkipList(){head=new Node(-1,MAX);}void insert(int key){Node*update[5];Node*x=head;for(int i=level;i>=0;i--){while(x->next[i]&&x->next[i]->key<key)x=x->next[i];update[i]=x;}x=x->next[0];if(x&&x->key==key)return;int r=randomLevel();if(r>level){for(int i=level+1;i<=r;i++)update[i]=head;level=r;}x=new Node(key,r);for(int i=0;i<=r;i++){x->next[i]=update[i]->next[i];update[i]->next[i]=x;}}bool search(int key){Node*x=head;for(int i=level;i>=0;i--)while(x->next[i]&&x->next[i]->key<key)x=x->next[i];x=x->next[0];return x&&x->key==key;}void display(){for(int i=level;i>=0;i--){cout<<"Level "<<i<<": ";Node*x=head->next[i];while(x){cout<<x->key<<" ";x=x->next[i];}cout<<"\n";}}};
int main(){srand(7);SkipList s;for(int x:{3,6,7,9,12,19})s.insert(x);cout<<"SKIP LIST DEMONSTRATION\n";s.display();cout<<"Search 9: "<<(s.search(9)?"FOUND":"NOT FOUND")<<"\n";cout<<"Search 15: "<<(s.search(15)?"FOUND":"NOT FOUND")<<"\n";}
