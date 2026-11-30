// LỜI GIẢI SAI: lưu vị trí xuất hiện GẦN NHẤT của mỗi giá trị tiền tố (ghi đè mỗi lần gặp) — chỉ tìm được đoạn ngắn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CANBANG.INP", "r", stdin);
    freopen("CANBANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    static char s[1000005];
    scanf("%s", s);
    vector<int> last(2 * n + 1, -1);
    last[n] = 0;
    int p = 0, best = 0;
    for (int i = 1; i <= n; i++) {
        p += s[i - 1] == 'A' ? 1 : -1;
        if (last[p + n] >= 0) best = max(best, i - last[p + n]);
        last[p + n] = i;
    }
    printf("%d\n", best);
}
