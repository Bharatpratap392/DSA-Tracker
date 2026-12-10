#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    if(n%2==0 && m%2==0){
        cout<<"both are even"<<endl;
    }
    else if(n%2!=0 && m%2!=0){
        cout<<"both are odd"<<endl;
    }
    else if(n%2==0 && m%2!=0)
    {
        cout<<"first is even and second is odd"<<'\n';
    }
    else if(n%2!=0 && m%2==0)
    {
        cout<<"first is odd and second is even"<<'\n';
    }
}



