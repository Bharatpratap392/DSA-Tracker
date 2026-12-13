#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    bool flag= false;
    if(n>=0){
        for(int i=0;i*i<=n;i++){
            if(i*i==n){
                flag=true;
                break;
            }
        }
    }  
    if(flag){
            cout<<"Perfect square"<<'\n';
    }
    else {
            cout<<"not perfect square";
    }
    
}