// LỜI GIẢI SAI: làm bài NGẮN trước (sắp theo thời gian), bài nào còn kịp hạn thì nhận. Bài ngắn mà hạn muộn chiếm chỗ của bài
// có hạn sớm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUNGHAN.INP", "r", stdin);
    freopen("DUNGHAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);     // (thời gian, hạn)
    for (auto& x : b) scanf("%lld %lld", &x.first, &x.second);
    sort(b.begin(), b.end());
    long long tg = 0; int dem = 0;
    for (auto& x : b) if (tg + x.first <= x.second) { tg += x.first; dem++; }
    printf("%d\n", dem);
}
