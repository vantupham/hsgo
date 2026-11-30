// Phân loại mật thư — đưa mỗi xâu về DẠNG CHUẨN, rồi đếm số dạng chuẩn khác nhau.
// Dạng chuẩn chuan(s): nếu |s| lẻ thì là chính s; nếu chẵn thì chuẩn hóa hai nửa rồi đặt nửa NHỎ HƠN (theo từ điển) lên trước.
// Hai xâu tương đương ⇔ hai dạng chuẩn bằng nhau (mọi phép đổi chỗ hai nửa đều bị "xóa dấu vết" khi xếp nửa nhỏ trước).
// Chuẩn hóa tại chỗ: mỗi tầng O(L), log₂L tầng — O(L log L) mỗi xâu, đệ quy sâu ≤ 19. Sau đó sắp xếp và đếm số xâu khác nhau.
#include <bits/stdc++.h>
using namespace std;
void chuan(string& s, int l, int len) {
    if (len % 2) return;
    int h = len / 2;
    chuan(s, l, h); chuan(s, l + h, h);
    if (s.compare(l + h, h, s, l, h) < 0) swap_ranges(s.begin() + l, s.begin() + l + h, s.begin() + l + h);
}
int main() {
    freopen("XAUTUONGDUONG.INP", "r", stdin);
    freopen("XAUTUONGDUONG.OUT", "w", stdout);
    int n, L; cin >> n >> L;
    vector<string> v(n);
    for (auto& s : v) { cin >> s; chuan(s, 0, L); }
    sort(v.begin(), v.end());
    printf("%d\n", (int)(unique(v.begin(), v.end()) - v.begin()));
}
