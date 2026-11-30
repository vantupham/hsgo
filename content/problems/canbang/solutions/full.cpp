// Đoạn cân bằng — coi A là +1, B là −1; p[i] = tổng tiền tố (số A trừ số B trong i phiếu đầu), p[0] = 0.
// Đoạn (j, i] cân bằng ⇔ p[i] = p[j]. Với mỗi i, đoạn dài nhất kết thúc ở i dùng j NHỎ NHẤT có p[j] = p[i]:
// lưu vị trí xuất hiện ĐẦU TIÊN của mỗi giá trị, kể cả p[0] = 0 ở vị trí 0 (để tính các đoạn bắt đầu từ phiếu 1).
// p nằm trong [−N, N]: dùng mảng first có độ lệch N thay cho map. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CANBANG.INP", "r", stdin);
    freopen("CANBANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    static char s[1000005];
    scanf("%s", s);
    vector<int> first(2 * n + 1, -1);
    first[n] = 0;                 // p[0] = 0
    int p = 0, best = 0;
    for (int i = 1; i <= n; i++) {
        p += s[i - 1] == 'A' ? 1 : -1;
        if (first[p + n] < 0) first[p + n] = i;
        else best = max(best, i - first[p + n]);
    }
    printf("%d\n", best);
}
