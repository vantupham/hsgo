// Mỗi câu hỏi duyệt S[l..r] với biến cân bằng (+1 cho '(', −1 cho ')'): đúng khi cân bằng không bao giờ âm và kết thúc bằng 0.
// Đổi ngoặc O(1), câu hỏi O(r − l + 1).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGOACDOAN.INP", "r", stdin);
    freopen("NGOACDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    static char s[200005]; scanf("%s", s + 1);
    while (q--) {
        int loai; scanf("%d", &loai);
        if (loai == 1) { int i; scanf("%d", &i); s[i] = s[i] == '(' ? ')' : '('; }
        else {
            int l, r; scanf("%d %d", &l, &r);
            int cb = 0; bool ok = true;
            for (int i = l; i <= r; i++) { cb += s[i] == '(' ? 1 : -1; if (cb < 0) { ok = false; break; } }
            printf("%d\n", ok && cb == 0 ? 1 : 0);
        }
    }
}
