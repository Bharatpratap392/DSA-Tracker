#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cin >> x;
    if(x <= 100) {
        cout << "Bill = " << x * 5 << '\n';
    }
    else if(x <= 200) {
        cout << "Bill = " << 100 * 5 + (x - 100) * 10 << '\n';
    }
    else {
        cout << "Bill = " << 100 * 5 + 100 * 10 + (x - 200) * 20 << '\n';
    }
}