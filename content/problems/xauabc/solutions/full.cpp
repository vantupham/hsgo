// Xâu ABC — quay lui điền từng ký tự theo thứ tự A, B, C; khi thêm ký tự thứ i chỉ cần kiểm tra các cặp đoạn liền nhau KẾT THÚC
// tại i (các cặp khác đã được kiểm tra trước đó). O(N²) cho mỗi lần kiểm tra.
// Nhánh cận: chỉ dùng A và B thì xâu đẹp dài nhất là ABA (độ dài 3), nên 4 ký tự liên tiếp bất kỳ phải có ít nhất một C.
// Vậy với N − i vị trí chưa điền, cần thêm ít nhất (N − i) / 4 chữ C. Nếu soC + (N − i)/4 ≥ kỷ lục thì nhánh này không thể
// tốt hơn — cắt. Chỉ nhận xâu có số C NHỎ HƠN HẲN kỷ lục, nên xâu đầu tiên đạt số C ít nhất (theo thứ tự thử) là nhỏ nhất
// theo từ điển. Cận này không bao giờ vượt số C thật cần thêm, nên không cắt mất đáp án.
#include <bits/stdc++.h>
using namespace std;
int n, best = INT_MAX;
char s[105], kq[105];
bool dep(int i) {
    for (int L = 1; 2 * L <= i + 1; L++)
        if (memcmp(s + i - 2 * L + 1, s + i - L + 1, L) == 0) return false;
    return true;
}
void thu(int i, int soC) {
    if (soC + (n - i) / 4 >= best) return;
    if (i == n) { best = soC; memcpy(kq, s, n); kq[n] = 0; return; }
    for (char ch = 'A'; ch <= 'C'; ch++) {
        s[i] = ch;
        if (dep(i)) thu(i + 1, soC + (ch == 'C'));
    }
}
int main() {
    freopen("XAUABC.INP", "r", stdin);
    freopen("XAUABC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n%s\n", best, kq);
}
