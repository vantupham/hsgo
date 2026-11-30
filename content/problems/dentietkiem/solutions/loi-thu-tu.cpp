// LỜI GIẢI SAI: thử 1 trước 0 — đếm đúng nhưng các xâu sinh ra theo thứ tự từ điển NGƯỢC, nên xâu thứ K sai.
#include <bits/stdc++.h>
using namespace std;
int n; long long k, dem = 0;
char s[40], kq[40];
bool co = false;
void thu(int i) {
    if (i == n) { if (++dem == k) { memcpy(kq, s, n); kq[n] = 0; co = true; } return; }
    if (i == 0 || s[i - 1] == '0') { s[i] = '1'; thu(i + 1); }
    s[i] = '0'; thu(i + 1);
}
int main() {
    freopen("DENTIETKIEM.INP", "r", stdin);
    freopen("DENTIETKIEM.OUT", "w", stdout);
    scanf("%d %lld", &n, &k);
    thu(0);
    printf("%lld\n%s\n", dem, co ? kq : "-1");
}
