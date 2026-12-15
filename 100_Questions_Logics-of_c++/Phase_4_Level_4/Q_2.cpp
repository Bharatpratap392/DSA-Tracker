#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n%3==0 && n%5==0){
        cout<<"FIZZBUZZ"<<'\n';
    }
    else if(n%5==0){
        cout<<"BUZZ"<<'\n';
    }
    else if(n%3==0){
        cout<<"FIZZ"<<'\n';
    }
}