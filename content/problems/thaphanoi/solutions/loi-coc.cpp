// LỜI GIẢI SAI: ở nửa đầu gọi đệ quy với thứ tự cọc giữ nguyên (a, b, c) — tức chuyển n − 1 đĩa trên sang cọc ĐÍCH c
// thay vì sang cọc trung gian b. Khi đó đĩa lớn nhất bị chặn; các bước in ra không đúng (ví dụ N = 2, bước 1 phải là 1 → 2).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void tim(int n, int a, int b, int c, ll k) {
    ll nua = 1LL << (n - 1);
    if (k == nua) { printf("%d %d\n", a, c); return; }
    if (k < nua) tim(n - 1, a, b, c, k);
    else tim(n - 1, b, a, c, k - nua);
}
int main() {
    freopen("THAPHANOI.INP", "r", stdin);
    freopen("THAPHANOI.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    printf("%lld\n", (1LL << n) - 1);
    tim(n, 1, 2, 3, k);
}
