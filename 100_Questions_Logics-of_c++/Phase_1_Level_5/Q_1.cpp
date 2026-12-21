#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cin>>x>>y;
    if(x==0 && y==0){
        cout<<"lis on origin"<<'\n';
    }
    else if(x==0){
        cout<<"y-axis"<<'\n';
    }
    else if(y==0){
        cout<<"x-axis"<<'\n';
    }
    else{
        cout<<"neither x-axis nor y-axis"<<'\n';
    }
}