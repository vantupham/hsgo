// LỜI GIẢI SAI: xét theo hạn tăng dần, bài nào làm kịp thì nhận, không kịp thì BỎ QUA bài đó. Đôi khi nên bỏ một bài dài đã nhận
// trước đó để nhận được hai bài ngắn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUNGHAN.INP", "r", stdin);
    freopen("DUNGHAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    long long tg = 0; int dem = 0;
    for (auto& x : b) if (tg + x.second <= x.first) { tg += x.second; dem++; }
    printf("%d\n", dem);
}
