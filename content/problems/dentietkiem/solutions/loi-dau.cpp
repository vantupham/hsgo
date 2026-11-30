// LỜI GIẢI SAI: chỉ kiểm tra "liền nhau" từ vị trí thứ ba trở đi (i ≥ 2) — để lọt các xâu bắt đầu bằng "11".
#include <bits/stdc++.h>
using namespace std;
int n; long long k, dem = 0;
char s[40], kq[40];
bool co = false;
void thu(int i) {
    if (i == n) { if (++dem == k) { memcpy(kq, s, n); kq[n] = 0; co = true; } return; }
    s[i] = '0'; thu(i + 1);
    if (i < 2 || s[i - 1] == '0') { s[i] = '1'; thu(i + 1); }
}
int main() {
    freopen("DENTIETKIEM.INP", "r", stdin);
    freopen("DENTIETKIEM.OUT", "w", stdout);
    scanf("%d %lld", &n, &k);
    thu(0);
    printf("%lld\n%s\n", dem, co ? kq : "-1");
}
