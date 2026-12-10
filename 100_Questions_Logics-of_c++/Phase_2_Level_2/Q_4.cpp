#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    if( m!=0 && n%m==0){
        cout<<"n is a multiple of m "<<endl;
    }
    else if(n!=0 && m%n==0){
        cout<<"m is a multiple of n "<<endl;
    }
    else {
        cout<<"not multiple of each other"<<'\n';
    }
}