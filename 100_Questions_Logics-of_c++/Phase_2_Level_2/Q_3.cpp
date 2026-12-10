#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n>=90){
        cout<<"Grade A"<<'\n';
    }
    else if(n>=80){
        cout<<"Grade B"<<'\n';
    }
    else if (n>=70){
        cout<<"Grade C"<<'\n';
    }
    else if(n>=60){
        cout<<"Grade D"<<'\n';
    }
    else{
        cout<<"Grade F"<<'\n';
    }
}