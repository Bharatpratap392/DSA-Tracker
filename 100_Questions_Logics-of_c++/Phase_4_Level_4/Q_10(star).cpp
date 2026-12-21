#include <bits/stdc++.h>
using namespace std;
int main()
{
    string password;
    cin >> password;
    bool hasdigit=false;
    for(size_t i=0; i<password.length();i++){
        if(password[i]>='0' && password[i]<='9'){
            hasdigit=true;
            break;
        }
    }
    if(password.length()>=8 && hasdigit){
        cout<<"valid password"<<'\n';
    }
    else{
        cout<<"invalid password"<<'\n';
    }
}