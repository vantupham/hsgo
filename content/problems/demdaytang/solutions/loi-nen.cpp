// LỜI GIẢI SAI: nén giá trị bằng cách sắp các cặp (giá trị, vị trí) và lấy thứ tự trong dãy đã sắp làm hạng — hai số bằng nhau nhận
// hai hạng khác nhau, nên số đứng trước bị coi là "nhỏ hơn" số đứng sau.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int m; vector<long long> bit;
void cong(int i, long long v) { for (; i <= m; i += i & -i) bit[i] = (bit[i] + v) % MOD; }
long long tong(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s % MOD; }
int main() {
    freopen("DEMDAYTANG.INP", "r", stdin);
    freopen("DEMDAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, int>> p(n);
    for (int i = 0; i < n; i++) { scanf("%lld", &p[i].first); p[i].second = i; }
    vector<pair<long long, int>> s = p;
    sort(s.begin(), s.end());
    vector<int> hang(n);
    for (int k = 0; k < n; k++) hang[s[k].second] = k + 1;
    m = n; bit.assign(m + 1, 0);
    long long kq = 0;
    for (int i = 0; i < n; i++) {
        long long f = (1 + tong(hang[i] - 1)) % MOD;
        cong(hang[i], f); kq = (kq + f) % MOD;
    }
    printf("%lld\n", kq);
}
