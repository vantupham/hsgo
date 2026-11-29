// Subtask 1 (lời giải trâu): viết từng số từ 1 đến N và đếm chữ số d.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMCHUSO1.INP", "r", stdin);
    freopen("DEMCHUSO1.OUT", "w", stdout);
    long long n; int d; cin >> n >> d; long long r = 0;
    for (long long x = 1; x <= n; x++) for (long long y = x; y > 0; y /= 10) r += y % 10 == d;
    cout << r << "\n";
}
