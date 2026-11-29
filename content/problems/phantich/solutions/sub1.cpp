// Subtask 1: thử chia cho mọi d từ 2 tới khi N còn lại bằng 1. Đúng, nhưng nếu N là số nguyên tố lớn
// thì phải thử tới chính N: O(N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHANTICH.INP", "r", stdin);
    freopen("PHANTICH.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        string s = to_string(n) + " ="; bool dau = true;
        for (ll d = 2; n > 1; d++) {
            if (n % d) continue;
            int e = 0; while (n % d == 0) { n /= d; e++; }
            s += dau ? " " : " * "; s += to_string(d); if (e > 1) s += "^" + to_string(e); dau = false;
        }
        puts(s.c_str());
    }
}
