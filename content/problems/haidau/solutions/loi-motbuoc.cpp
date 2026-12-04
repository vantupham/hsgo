// LỜI GIẢI SAI: hai đầu bằng nhau thì chỉ nhìn thêm MỘT cặp ký tự (s[l+1] và s[r−1]); nếu vẫn bằng thì rút ở đầu. Phải nhìn tới khi
// gặp cặp khác nhau.
#include <bits/stdc++.h>
using namespace std;
static char s[500005];
int main() {
    freopen("HAIDAU.INP", "r", stdin);
    freopen("HAIDAU.OUT", "w", stdout);
    int n; scanf("%d %500000s", &n, s);
    string t; int l = 0, r = n - 1;
    while (l <= r) {
        bool dau;
        if (s[l] != s[r] || l + 1 > r - 1) dau = s[l] <= s[r];
        else dau = s[l + 1] <= s[r - 1];
        t += dau ? s[l++] : s[r--];
    }
    puts(t.c_str());
}
