#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    if(n == 1) cout << "walk\n";
    else if(n >= 2 && n <= 6) cout << "no\n";
    else if(n == 7) cout << "yes\n";
    else if(n == 8) cout << "8\n";

    return 0;
}