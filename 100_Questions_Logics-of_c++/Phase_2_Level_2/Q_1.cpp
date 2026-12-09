#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,o;
    cin>>n>>m>>o;;
    if(n+m>o && n+o>m && m+o>n){
        cout<<"Triangle is valid"<<endl;
    }
    else{
        cout<<"Triangle is not valid"<<endl;
    }
}