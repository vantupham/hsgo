// Subtask 1: thử mọi thứ tự gộp hai đống kề nhau (N ≤ 8): (N − 1)! cách.
#include <bits/stdc++.h>
using namespace std;
long long best = LLONG_MAX;
void thu(vector<long long>& v, long long cong) {
    if (v.size() == 1) { best = min(best, cong); return; }
    for (size_t i = 0; i + 1 < v.size(); i++) {
        vector<long long> w(v.begin(), v.begin() + i);
        w.push_back(v[i] + v[i + 1]);
        w.insert(w.end(), v.begin() + i + 2, v.end());
        thu(w, cong + v[i] + v[i + 1]);
    }
}
int main() {
    freopen("GOPKENHAU.INP", "r", stdin);
    freopen("GOPKENHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    thu(a, 0);
    printf("%lld\n", best);
}
