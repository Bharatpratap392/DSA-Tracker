#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cin>>x>>y;
    if(x>0 && y>0 && x+y<100){
        cout<<"positive and less than 100";
    }
    else{
        cout<<"not positive and less than 100";
    }
}