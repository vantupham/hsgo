// Đo tốc độ ĐỌC bằng cin (đã tắt đồng bộ) trên máy học sinh: đọc N số từ IOB.INP.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("IOB.INP", "r", stdin);
    freopen("IOB.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    long long s = 0, x;
    for (int i = 0; i < n; i++) { cin >> x; s += x; }
    printf("%lld\n", s);
}
