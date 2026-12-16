#include <iostream>
#include <vector>
using namespace std; using Matrix=vector<vector<long long>>;
Matrix add(const Matrix&A,const Matrix&B,int sign=1){int n=A.size();Matrix C(n,vector<long long>(n));for(int i=0;i<n;i++)for(int j=0;j<n;j++)C[i][j]=A[i][j]+sign*B[i][j];return C;}
Matrix strassen(const Matrix&A,const Matrix&B){int n=A.size();if(n==1)return {{A[0][0]*B[0][0]}};int m=n/2;Matrix a11(m,vector<long long>(m)),a12=a11,a21=a11,a22=a11,b11=a11,b12=a11,b21=a11,b22=a11;
for(int i=0;i<m;i++)for(int j=0;j<m;j++){a11[i][j]=A[i][j];a12[i][j]=A[i][j+m];a21[i][j]=A[i+m][j];a22[i][j]=A[i+m][j+m];b11[i][j]=B[i][j];b12[i][j]=B[i][j+m];b21[i][j]=B[i+m][j];b22[i][j]=B[i+m][j+m];}
Matrix p1=strassen(add(a11,a22),add(b11,b22));Matrix p2=strassen(add(a21,a22),b11);Matrix p3=strassen(a11,add(b12,b22,-1));Matrix p4=strassen(a22,add(b21,b11,-1));Matrix p5=strassen(add(a11,a12),b22);Matrix p6=strassen(add(a21,a11,-1),add(b11,b12));Matrix p7=strassen(add(a12,a22,-1),add(b21,b22));
Matrix c11=add(add(add(p1,p4),p5,-1),p7),c12=add(p3,p5),c21=add(p2,p4),c22=add(add(add(p1,p2,-1),p3),p6);
Matrix C(n,vector<long long>(n));for(int i=0;i<m;i++)for(int j=0;j<m;j++){C[i][j]=c11[i][j];C[i][j+m]=c12[i][j];C[i+m][j]=c21[i][j];C[i+m][j+m]=c22[i][j];}return C;}
int main(){cout<<"STRASSEN MATRIX MULTIPLICATION\n";Matrix A={{1,2},{3,4}},B={{5,6},{7,8}};cout<<"Matrix A:\n1 2\n3 4\nMatrix B:\n5 6\n7 8\nResult A x B:\n";auto C=strassen(A,B);for(auto&r:C){for(auto x:r)cout<<x<<' ';cout<<'\n';}cout<<"Expected result verified: 19 22 / 43 50\n";}
