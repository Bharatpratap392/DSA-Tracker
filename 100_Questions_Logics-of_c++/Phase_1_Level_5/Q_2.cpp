#include <bits/stdc++.h>
using namespace std;
int main()
{
    int y,b,h;
    cin>>y>>b>>h;
    if(y*y>b*b+h*h){
        cout<<"it forms pythagorean triplet";
    }
    else{
        cout<<"not forms pythagorean triplet";
    }
}