// Subtask 1: hai số vừa kiểu long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOSANHSO.INP", "r", stdin);
    freopen("SOSANHSO.OUT", "w", stdout);
    long long a, b; cin >> a >> b;
    cout << (a < b ? "<" : a > b ? ">" : "=") << "\n";
}
