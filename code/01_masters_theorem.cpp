#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    double a,b,k;
    cout << "MASTER THEOREM CASE ANALYSER\n";
    cout << "Recurrence: T(n) = aT(n/b) + Theta(n^k)\n";
    cout << "Enter a, b and k: ";
    if(!(cin>>a>>b>>k) || a<=0 || b<=1){ cerr<<"Invalid parameters.\n"; return 1; }
    double p=log(a)/log(b);
    cout<<fixed<<setprecision(3)<<"Critical exponent p = log_b(a) = "<<p<<"\n";
    double eps=1e-9;
    if(k < p-eps) cout<<"Case 1: f(n) is polynomially smaller. T(n) = Theta(n^"<<p<<").\n";
    else if(abs(k-p)<=eps) cout<<"Case 2: f(n) matches the critical term. T(n) = Theta(n^"<<p<<" log n).\n";
    else cout<<"Case 3 candidate: f(n) is polynomially larger. If the regularity condition holds, T(n) = Theta(n^"<<k<<").\n";
    cout<<"Note: Case 3 requires checking the regularity condition.\n";
}
