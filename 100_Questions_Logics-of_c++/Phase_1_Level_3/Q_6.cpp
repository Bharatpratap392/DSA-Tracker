#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cin>>x>>y;
    if(x>0 &&y>0){
        cout<<"1 quadrant"<<'\n';
    }
    else if(x<0 && y>0){
        cout<<"2 Quadrant"<<'\n';
    }
    else if(x<0&&y<0){
        cout<<"3 quadrant"<<'\n';
    }
    else if(x>0 &&y<0){
        cout<<"4 quadrant"<<'\n';
    }
    else{
        cout<<"point lies on origin"<<'\n';
    }
}