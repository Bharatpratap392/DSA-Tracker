#include <bits/stdc++.h>
using namespace std;
int main()
{
    char ch;
    cin >> ch;
    if((ch>='a' && ch<='z')||(ch>='A' && ch<='Z')) {
        cout << "alphabet"<< '\n';
    }
    else if(ch>='0' && ch<='9') {
        cout << "digit"<< '\n';
    }
    else {
        cout << "neither"<< '\n';
    }
}