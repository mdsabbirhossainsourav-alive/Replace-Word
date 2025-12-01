#include <bits/stdc++.h>
using namespace std;
int main() 
{
    string S;
    cin >> S;
    cout << regex_replace(S,regex("EGYPT"), " ") << endl;
    return 0;
}
