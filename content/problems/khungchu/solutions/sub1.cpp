// Subtask 1: chỉ có một dòng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHUNGCHU.INP", "r", stdin);
    freopen("KHUNGCHU.OUT", "w", stdout);
    string line, s; getline(cin, line); getline(cin, s);
    string v(s.size() + 4, '*'); cout << v << "\n* " << s << " *\n" << v << "\n";
}
