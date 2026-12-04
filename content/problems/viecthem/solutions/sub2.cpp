// Subtask 2: xét việc theo tiền giảm dần, xếp vào ngày MUỘN nhất còn trống không vượt hạn (để dành ngày sớm cho việc hạn sớm).
// Tìm ngày trống bằng cách lùi từng ngày: O(N²) khi nhiều việc cùng hạn muộn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIECTHEM.INP", "r", stdin);
    freopen("VIECTHEM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);     // (tiền, hạn)
    for (auto& x : v) scanf("%lld %lld", &x.second, &x.first);
    sort(v.rbegin(), v.rend());
    vector<char> ban(n + 1, 0);                   // chỉ cần các ngày 1..N
    long long tong = 0;
    for (auto& x : v) {
        long long ngay = min<long long>(x.second, n);
        while (ngay >= 1 && ban[ngay]) ngay--;
        if (ngay >= 1) { ban[ngay] = 1; tong += x.first; }
    }
    printf("%lld\n", tong);
}
