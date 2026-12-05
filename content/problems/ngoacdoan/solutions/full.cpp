// Ngoặc đúng trên đoạn — xâu ngoặc S; thao tác "1 i": đổi ngoặc ở vị trí i ('(' ↔ ')'); "2 l r": S[l..r] có phải dãy ngoặc đúng?
// Sau khi ghép hết các cặp "()" bên trong một đoạn, phần còn lại luôn có dạng ")))((("  — gồm dong dấu ')' chưa ghép rồi mo dấu
// '(' chưa ghép. Đoạn là ngoặc đúng ⇔ mo = dong = 0. Ghép đoạn trái T với đoạn phải P: các '(' thừa của T ghép với các ')' thừa
// của P, số cặp mới là k = min(T.mo, P.dong). Cây phân đoạn (cài đặt từ dưới lên) lưu (mo, dong) cho mỗi nút; khi hỏi phải giữ
// đúng thứ tự trái → phải vì phép ghép không giao hoán. Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
struct Nut { int mo = 0, dong = 0; };
Nut gop(const Nut& T, const Nut& P) {
    int k = min(T.mo, P.dong);
    return { T.mo + P.mo - k, T.dong + P.dong - k };
}
int n; vector<Nut> t;
Nut la(char c) { Nut x; if (c == '(') x.mo = 1; else x.dong = 1; return x; }
int main() {
    freopen("NGOACDOAN.INP", "r", stdin);
    freopen("NGOACDOAN.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    static char buf[200005]; scanf("%s", buf);
    string s = buf;
    t.assign(2 * n, Nut());
    for (int i = 0; i < n; i++) t[n + i] = la(s[i]);
    for (int i = n - 1; i >= 1; i--) t[i] = gop(t[2 * i], t[2 * i + 1]);
    string out;
    while (q--) {
        int loai; scanf("%d", &loai);
        if (loai == 1) {
            int i; scanf("%d", &i); i--;
            s[i] = s[i] == '(' ? ')' : '(';
            int p = n + i; t[p] = la(s[i]);
            for (p >>= 1; p >= 1; p >>= 1) t[p] = gop(t[2 * p], t[2 * p + 1]);
        } else {
            int l, r; scanf("%d %d", &l, &r);
            Nut L, R;                                  // L: phần đã ghép bên trái, R: phần đã ghép bên phải
            for (l += n - 1, r += n; l < r; l >>= 1, r >>= 1) {
                if (l & 1) L = gop(L, t[l++]);
                if (r & 1) R = gop(t[--r], R);
            }
            Nut kq = gop(L, R);
            out += kq.mo == 0 && kq.dong == 0 ? "1\n" : "0\n";
        }
    }
    fputs(out.c_str(), stdout);
}
