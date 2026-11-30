// Chia nhóm học tập — nếu gán số hiệu nhóm tùy ý, mỗi cách chia bị sinh K! lần (đổi tên các nhóm). Dạng chuẩn tránh trùng:
// học sinh i chỉ được vào một nhóm đã mở (1..moi) hoặc mở đúng nhóm mới moi + 1. Như vậy mỗi cách chia có đúng một dãy g.
// Cắt nhánh: không mở quá K nhóm, và số học sinh còn lại phải đủ để mở hết các nhóm còn thiếu. Thử số hiệu nhỏ trước → từ điển.
#include <bits/stdc++.h>
using namespace std;
int n, k, g[12];
vector<string> kq;
void thu(int i, int moi) {
    if (n - i < k - moi) return;                    // không đủ học sinh để mở đủ K nhóm
    if (i == n) {
        string s;
        for (int j = 0; j < n; j++) { if (j) s += ' '; s += to_string(g[j]); }
        kq.push_back(s);
        return;
    }
    for (int c = 1; c <= min(k, moi + 1); c++) {
        g[i] = c;
        thu(i + 1, max(moi, c));
    }
}
int main() {
    freopen("CHIANHOM.INP", "r", stdin);
    freopen("CHIANHOM.OUT", "w", stdout);
    scanf("%d %d", &n, &k);
    thu(0, 0);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
