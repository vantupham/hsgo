// Subtask 1: mô phỏng — tìm cặp (bay phải, bay trái) đứng cạnh nhau đầu tiên, cho va chạm, lặp lại. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THIENTHACH.INP", "r", stdin);
    freopen("THIENTHACH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    while (true) {
        size_t i = 0; while (i + 1 < a.size() && !(a[i] > 0 && a[i + 1] < 0)) i++;
        if (i + 1 >= a.size()) break;
        ll p = a[i], q = -a[i + 1];
        if (p < q) a.erase(a.begin() + i);
        else if (p > q) a.erase(a.begin() + i + 1);
        else a.erase(a.begin() + i, a.begin() + i + 2);
    }
    if (a.empty()) { puts("TRONG"); return 0; }
    for (size_t i = 0; i < a.size(); i++) printf("%lld%c", a[i], i + 1 == a.size() ? '\n' : ' ');
}
