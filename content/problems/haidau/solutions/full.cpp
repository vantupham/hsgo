// Hai đầu dãy thẻ — mỗi lần rút thẻ ở đầu hoặc cuối dãy S, đặt vào cuối dãy T; tìm T nhỏ nhất theo thứ tự từ điển.
// Tham lam: rút thẻ nhỏ hơn trong hai đầu. Khi hai đầu bằng nhau, phải nhìn sâu vào trong: so sánh xâu S[l..r] với xâu đảo
// ngược của nó; bên nào nhỏ hơn thì rút ở bên đó (để chữ nhỏ hơn phía trong lộ ra sớm hơn). Bằng nhau hẳn thì rút bên nào cũng được.
// So sánh nhanh bằng băm: độ dài phần chung dài nhất (LCP) của S[l..] và đảo(S)[N−1−r..] tìm bằng chặt nhị phân. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const ull M1 = 1000000007, M2 = 998244353, B = 131;
static char s[500005];
int n;
vector<ull> p1, p2, f1, f2, r1, r2;             // lũy thừa, băm tiền tố của S và của S đảo ngược
ull get(const vector<ull>& h, const vector<ull>& p, ull M, int i, int k) { return (h[i + k] + M * M - h[i] * p[k] % M) % M; }
int main() {
    freopen("HAIDAU.INP", "r", stdin);
    freopen("HAIDAU.OUT", "w", stdout);
    scanf("%d %500000s", &n, s);
    p1.assign(n + 1, 1); p2.assign(n + 1, 1); f1.assign(n + 1, 0); f2.assign(n + 1, 0); r1.assign(n + 1, 0); r2.assign(n + 1, 0);
    for (int i = 0; i < n; i++) {
        p1[i + 1] = p1[i] * B % M1; p2[i + 1] = p2[i] * B % M2;
        f1[i + 1] = (f1[i] * B + s[i]) % M1; f2[i + 1] = (f2[i] * B + s[i]) % M2;
        r1[i + 1] = (r1[i] * B + s[n - 1 - i]) % M1; r2[i + 1] = (r2[i] * B + s[n - 1 - i]) % M2;
    }
    string t; t.reserve(n);
    int l = 0, r = n - 1;
    while (l <= r) {
        bool dau;
        if (s[l] != s[r]) dau = s[l] < s[r];
        else {
            int len = r - l + 1, j = n - 1 - r, lo = 0, hi = len;   // LCP của S[l..r] và đảo của nó, tính bằng băm
            while (lo < hi) {
                int k = (lo + hi + 1) / 2;
                if (get(f1, p1, M1, l, k) == get(r1, p1, M1, j, k) && get(f2, p2, M2, l, k) == get(r2, p2, M2, j, k)) lo = k; else hi = k - 1;
            }
            dau = lo == len || s[l + lo] < s[r - lo];
        }
        t += dau ? s[l++] : s[r--];
    }
    puts(t.c_str());
}
