#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    if(x%2000==0 && x%500==0 && x%100==0){
        cout<<"can be divided"<<'\n';
    }
    else{
        cout<<"can't be divided";
    }
}