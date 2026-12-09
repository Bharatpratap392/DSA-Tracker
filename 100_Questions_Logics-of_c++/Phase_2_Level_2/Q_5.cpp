#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n>5 &&n<12){
        cout<<"Good Morning"<<endl;
    }
    else if(n>11&&n<17){
        cout<<"Good Afternoon"<<endl;
    }
    else if(n>16&&n<21){
        cout<<"Good Evening"<<endl;
    }
    else{
        cout<<"Good Night"<<endl;
    }
}