// Dãy đèn tiết kiệm — quay lui điền từng vị trí. Ở vị trí i thử 0 trước rồi mới 1 (để các xâu sinh ra theo thứ tự từ điển),
// và chỉ thử 1 khi vị trí trước đó là 0: nhánh có "11" bị cắt ngay, không đi tiếp. Nhờ đó chỉ đi qua các tiền tố hợp lệ
// (khoảng Fibonacci(N + 2) ≈ 5.7·10^6 xâu khi N = 32) thay vì 2^32 xâu.
// Đếm từng xâu khi điền xong; xâu thứ K được chép lại lúc đếm tới K. Độ sâu đệ quy chỉ N.
#include <bits/stdc++.h>
using namespace std;
int n; long long k, dem = 0;
char s[40], kq[40];
bool co = false;
void thu(int i) {
    if (i == n) {
        if (++dem == k) { memcpy(kq, s, n); kq[n] = 0; co = true; }
        return;
    }
    s[i] = '0'; thu(i + 1);
    if (i == 0 || s[i - 1] == '0') { s[i] = '1'; thu(i + 1); }
}
int main() {
    freopen("DENTIETKIEM.INP", "r", stdin);
    freopen("DENTIETKIEM.OUT", "w", stdout);
    scanf("%d %lld", &n, &k);
    thu(0);
    printf("%lld\n%s\n", dem, co ? kq : "-1");
}
