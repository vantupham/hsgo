// Dãy đèn sáng dài nhất — bài toán trở thành: đoạn dài nhất chứa không quá K số 0.
// Hai con trỏ: đi r từ trái sang phải, đếm số 0 trong cửa sổ [l, r]; khi vượt K thì tiến l (bỏ dần từ trái)
// cho tới khi số 0 còn ≤ K. Nếu [l, r] hợp lệ thì mọi đoạn con của nó cũng hợp lệ, nên l không bao giờ phải lùi.
// Mỗi vị trí vào và ra cửa sổ một lần: O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENDAI.INP", "r", stdin);
    freopen("DENDAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    static char s[1000005];
    scanf("%s", s);
    int l = 0, z = 0, best = 0;
    for (int r = 0; r < n; r++) {
        z += s[r] == '0';
        while (z > k) z -= s[l++] == '0';
        best = max(best, r - l + 1);
    }
    printf("%d\n", best);
}
