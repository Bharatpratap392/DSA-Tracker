#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a, b, c;
    cin >> a >> b >> c;
    long long hyp = max({a, b, c});
    long long sum = a*a + b*b + c*c - hyp*hyp;
    if(a > 0 && b > 0 && c > 0 && sum == hyp*hyp) {
        cout << "It forms a Pythagorean triplet" << '\n';
    }
    else {
        cout << "It does not form a Pythagorean triplet" << '\n';
    }
}


