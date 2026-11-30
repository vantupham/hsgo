// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 3·10^5.
// Dãy gồm các khúc không giảm dài, nối với nhau bằng một lần giảm. Câu hỏi: nằm gọn trong một khúc (CO, duyệt chậm vì đoạn dài),
// kết thúc đúng tại cuối một khúc (bắt lỗi biên), vắt qua điểm gãy, một ngày.
// seed 1: một khúc rất dài chiếm gần hết dãy;  2: nhiều khúc ngắn, nhiều giá trị bằng nhau;  3: dãy không giảm hoàn toàn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 109);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 300000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    vector<int> a(n + 1), st;        // st: vị trí bắt đầu các khúc
    int cur = 0;
    int seg = seed == 1 ? max(1, n - 5) : seed == 2 ? 5 : seed == 3 ? n : (int)rnd(2, max(2, n / 4));
    for (int i = 1; i <= n; i++) {
        if (i == 1 || (i - 1) % seg == 0) { st.push_back(i); if (i > 1) cur = (int)rnd(0, max(0, cur - 1)); }
        else cur += (int)rnd(0, seed == 2 ? 1 : 1000);
        a[i] = min(cur, 1000000000);
    }
    printf("%d %d\n", n, q);
    for (int i = 1; i <= n; i++) printf("%d%c", a[i], i == n ? '\n' : ' ');
    st.push_back(n + 1);
    for (int k = 0; k < q; k++) {
        int t = (int)rnd(0, 3), s = (int)rnd(0, (int)st.size() - 2);
        int L = st[s], R = st[s + 1] - 1, l, r;
        if (t == 0) { l = (int)rnd(L, R); r = (int)rnd(l, R); if (seed <= 3) { l = L + (int)rnd(0, min(5, R - L)); r = R; } }
        else if (t == 1) { l = (int)rnd(L, R); r = R; }                         // kết thúc ngay trước điểm gãy
        else if (t == 2) { l = (int)rnd(1, n); r = (int)rnd(l, n); }
        else { l = r = (int)rnd(1, n); }
        printf("%d %d\n", l, r);
    }
}
