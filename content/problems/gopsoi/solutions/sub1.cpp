// Subtask 1: thử mọi cách chọn cặp để gộp (N ≤ 8), đệ quy.
#include <bits/stdc++.h>
using namespace std;
long long best = LLONG_MAX;
void thu(vector<long long>& v, long long cong) {
    if (v.size() == 1) { best = min(best, cong); return; }
    for (size_t i = 0; i < v.size(); i++)
        for (size_t j = i + 1; j < v.size(); j++) {
            vector<long long> w;
            for (size_t k = 0; k < v.size(); k++) if (k != i && k != j) w.push_back(v[k]);
            w.push_back(v[i] + v[j]);
            thu(w, cong + v[i] + v[j]);
        }
}
int main() {
    freopen("GOPSOI.INP", "r", stdin);
    freopen("GOPSOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> v(n);
    for (auto& x : v) scanf("%lld", &x);
    thu(v, 0);
    printf("%lld\n", best);
}
