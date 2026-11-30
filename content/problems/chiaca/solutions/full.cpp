// Chia ca làm việc — chia dãy N công việc thành đúng K đoạn liên tiếp, tối thiểu Σ (tổng thời gian của đoạn)².
// QHĐ: dp[j][i] = chi phí nhỏ nhất chia i việc đầu thành j ca = min_{m < i} dp[j−1][m] + (P[i] − P[m])².
// Làm thẳng tốn O(K·N²). Gọi opt(i) là m tốt nhất (lấy m nhỏ nhất nếu hòa). Vì thời gian không âm, chi phí (tổng)² thỏa
// bất đẳng thức tứ giác nên opt(i) KHÔNG GIẢM theo i. Chia để trị: tính i giữa đoạn [l, r] bằng cách thử m trong
// [optl, min(i − 1, optr)], được opt(mid); nửa trái chỉ cần thử m ≤ opt(mid), nửa phải chỉ cần m ≥ opt(mid).
// Mỗi tầng đệ quy thử tổng cộng O(N) giá trị m, có log N tầng: O(K·N·log N). Chi phí tới (2·10⁷)² = 4·10¹⁴: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = LLONG_MAX / 4;
int n, K;
vector<ll> P, truoc, cur;
ll cp(int m, int i) { ll s = P[i] - P[m]; return s * s; }
void tinh(int l, int r, int optl, int optr) {
    if (l > r) return;
    int mid = (l + r) / 2, best = -1;
    ll tot = INF;
    for (int m = optl; m <= min(mid - 1, optr); m++) {
        if (truoc[m] >= INF) continue;
        ll v = truoc[m] + cp(m, mid);
        if (v < tot) { tot = v; best = m; }
    }
    cur[mid] = tot;
    if (best < 0) best = optl;
    tinh(l, mid - 1, optl, best);
    tinh(mid + 1, r, best, optr);
}
int main() {
    freopen("CHIACA.INP", "r", stdin);
    freopen("CHIACA.OUT", "w", stdout);
    scanf("%d %d", &n, &K);
    P.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); P[i] = P[i - 1] + x; }
    truoc.assign(n + 1, INF); truoc[0] = 0;
    cur.assign(n + 1, INF);
    for (int j = 1; j <= K; j++) {
        fill(cur.begin(), cur.end(), INF);
        tinh(1, n, 0, n - 1);
        truoc = cur;
    }
    printf("%lld\n", truoc[n]);
}
