#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=n/1000;
    int d=n%10;

    if(a==d){
        cout<<"first and last digit are equals  "<<'\n';
    }
    else{
        cout<<"first and last digit are not equal"<<'\n';
    }
}