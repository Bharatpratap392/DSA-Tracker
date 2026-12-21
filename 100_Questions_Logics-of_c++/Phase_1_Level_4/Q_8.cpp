#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    if(x>1 && x>5){
        cout<<"Weekdays"<<'\n';
    }
    else if(x==6 ||x==7){
        cout<<"weekend"<<'\n';
    }
    else if(x>7){
        cout<<"invalid"<<'\n';
    }
}