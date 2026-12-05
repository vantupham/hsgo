// LỜI GIẢI SAI: chỉ kiểm tra số '(' bằng số ')' trong đoạn (tổng ±1 bằng 0, tính bằng cây Fenwick), quên điều kiện mọi tiền tố
// của đoạn không âm — ví dụ ")(" bị coi là ngoặc đúng.
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> b;
void cong(int i, int v) { for (; i <= n; i += i & -i) b[i] += v; }
int lay(int i) { int s = 0; for (; i > 0; i -= i & -i) s += b[i]; return s; }
int main() {
    freopen("NGOACDOAN.INP", "r", stdin);
    freopen("NGOACDOAN.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    static char s[200005]; scanf("%s", s + 1);
    b.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) cong(i, s[i] == '(' ? 1 : -1);
    while (q--) {
        int loai; scanf("%d", &loai);
        if (loai == 1) {
            int i; scanf("%d", &i);
            cong(i, s[i] == '(' ? -2 : 2); s[i] = s[i] == '(' ? ')' : '(';
        } else {
            int l, r; scanf("%d %d", &l, &r);
            printf("%d\n", lay(r) - lay(l - 1) == 0 ? 1 : 0);
        }
    }
}
