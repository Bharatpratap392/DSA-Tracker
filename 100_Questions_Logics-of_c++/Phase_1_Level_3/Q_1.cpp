#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=n/100;
    int b=(n/10)%10;
    int c=n%10;

    if(a!=b && b!=c && a!=c){
        cout<<"all digits are disctinct"<<'\n';
    }
    else{
        cout<<"all digits are not distinct"<<'\n';
    }
}