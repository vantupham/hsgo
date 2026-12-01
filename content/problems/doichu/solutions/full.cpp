// Đổi chữ — mỗi từ là một đỉnh; hai từ kề nhau nếu khác nhau đúng một vị trí. BFS từ A. So từng cặp từ tốn O(N²·L);
// thay vào đó, khi lấy từ w ra, SINH mọi từ khác w đúng một chữ (L·25 từ) và tra xem từ đó có trong từ điển không
// (mã hoá từ thành số cơ số 26, sắp xếp, tìm nhị phân). O(N·L·25·log N).
// Từ A không cần có trong từ điển; mọi từ sau mỗi bước (kể cả B) thì phải có.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHU.INP", "r", stdin);
    freopen("DOICHU.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    static char buf[16];
    auto ma = [&](const char* s) { int x = 0; for (int i = 0; i < L; i++) x = x * 26 + (s[i] - 'a'); return x; };
    vector<int> tu(n);
    for (auto& x : tu) { scanf("%15s", buf); x = ma(buf); }
    scanf("%15s", buf); int A = ma(buf);
    scanf("%15s", buf); int B = ma(buf);
    if (A == B) { printf("0\n"); return 0; }
    sort(tu.begin(), tu.end());
    vector<int> d(n, -1);
    auto tim = [&](int x) { int i = lower_bound(tu.begin(), tu.end(), x) - tu.begin(); return i < n && tu[i] == x ? i : -1; };
    vector<int> mu(L); mu[L - 1] = 1; for (int i = L - 2; i >= 0; i--) mu[i] = mu[i + 1] * 26;
    // đỉnh xuất phát A (có thể không thuộc từ điển): xử lý riêng như "lớp 0"
    vector<int> lop{A}; int buoc = 0;
    while (!lop.empty()) {
        buoc++;
        vector<int> moi;
        for (int w : lop) for (int p = 0; p < L; p++) {
            int c = w / mu[p] % 26, goc = w - c * mu[p];
            for (int k = 0; k < 26; k++) if (k != c) {
                int i = tim(goc + k * mu[p]);
                if (i >= 0 && d[i] < 0) { d[i] = buoc; if (tu[i] == B) { printf("%d\n", buoc); return 0; } moi.push_back(tu[i]); }
            }
        }
        lop.swap(moi);
    }
    printf("-1\n");
}
