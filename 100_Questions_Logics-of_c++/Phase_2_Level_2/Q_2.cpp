#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,o;
    cin>>n>>m>>o;;
    if((n==m)==o){
        cout<<"Equilateral Triangle"<<endl;
    }
    else if(n==m || m==o || n==o){
        cout<<"Isosceles Triangle"<<endl;
    }
    else{
        cout<<"Scalene Triangle"<<endl;
    }
}