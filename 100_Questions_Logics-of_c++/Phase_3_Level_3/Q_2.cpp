#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=n/100;
    int b=(n/10)%10;
    int c=n%10;

    if(b>a && b>c){
        cout<<"b is largest "<<'\n';
    }
    else if(b<a && b<c){
        cout<<"b is smallest "<<'\n';
    }
    else{
        cout<<"b is neither"<<'\n';
    }
}