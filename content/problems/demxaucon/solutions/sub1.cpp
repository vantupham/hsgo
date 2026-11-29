// Subtask 1: sắp xếp các vị trí bắt đầu theo đoạn con (so sánh trực tiếp K ký tự), rồi đếm các đoạn khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMXAUCON.INP", "r", stdin);
    freopen("DEMXAUCON.OUT", "w", stdout);
    int k; string s; cin >> k >> s; int n = s.size();
    if (k > n) { cout << 0 << "\n"; return 0; }
    vector<int> p(n - k + 1); iota(p.begin(), p.end(), 0);
    sort(p.begin(), p.end(), [&](int a, int b) { return s.compare(a, k, s, b, k) < 0; });
    int cnt = 1;
    for (size_t i = 1; i < p.size(); i++) if (s.compare(p[i - 1], k, s, p[i], k) != 0) cnt++;
    cout << cnt << "\n";
}
