#include<bits/stdc++.h>
using namespace std;    
int main()
{
    int n;
    cin>>n;
    if(n<20){
        cout<<"Cold"<<endl;
    }
    else if(n<35){
        cout<<"Warm"<<endl;
    }
    else{
        cout<<"Hot"<<endl;
    }
}