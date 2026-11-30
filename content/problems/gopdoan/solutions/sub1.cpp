// Subtask 1: lặp lại "tìm hai đoạn có điểm chung và gộp chúng" cho tới khi không còn cặp nào. O(N³) trong trường hợp xấu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GOPDOAN.INP", "r", stdin);
    freopen("GOPDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> d(n);
    for (auto& [l, r] : d) scanf("%lld %lld", &l, &r);
    bool doi = true;
    while (doi) {
        doi = false;
        for (size_t i = 0; i < d.size() && !doi; i++)
            for (size_t j = i + 1; j < d.size() && !doi; j++)
                if (max(d[i].first, d[j].first) <= min(d[i].second, d[j].second)) {
                    d[i] = {min(d[i].first, d[j].first), max(d[i].second, d[j].second)};
                    d.erase(d.begin() + j); doi = true;
                }
    }
    ll tong = 0; for (auto [l, r] : d) tong += r - l;
    printf("%d %lld\n", (int)d.size(), tong);
}
