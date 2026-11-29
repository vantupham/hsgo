// LỜI GIẢI SAI: đọc bằng cin >> x không phân biệt được ranh giới các dòng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DONGSO.INP", "r", stdin);
    freopen("DONGSO.OUT", "w", stdout);
    long long x, cnt = 0, sum = 0;
    while (cin >> x) { cnt++; sum += x; }
    cout << cnt << " " << sum << "\n";
}
