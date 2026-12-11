//approach 1 

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x=abs(n);
    if(x<10){
        cout<<"single digit"<<'\n';
    }
    else if(x<100){
        cout<<"double digit"<<'\n';
    }
    else{
        cout<<"multi digit";
    }
}

//approach 2

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n/10==0){
        cout<<"single digit n"<<'\n';
    }
    else if (n/100==0){
        cout<<"double digit n"<<'\n';
    }
    else{
        cout<<"multi digit n";
    }
}