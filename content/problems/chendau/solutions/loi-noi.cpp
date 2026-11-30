// LỜI GIẢI SAI: chỉ thử '+' và '−', quên lựa chọn "để nguyên" (ghép hai chữ số thành một số).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; char s[20], chon[20]; ll T, dem = 0;
string dauTien = "-1";
void thu(int i, ll tong) {
    if (i == n) {
        if (tong == T && ++dem == 1) { dauTien = ""; for (int j = 0; j < n; j++) { if (j > 0) dauTien += chon[j]; dauTien += s[j]; } }
        return;
    }
    ll d = s[i] - '0';
    chon[i] = '+'; thu(i + 1, tong + d);
    chon[i] = '-'; thu(i + 1, tong - d);
}
int main() {
    freopen("CHENDAU.INP", "r", stdin);
    freopen("CHENDAU.OUT", "w", stdout);
    scanf("%s %lld", s, &T);
    n = strlen(s);
    thu(1, s[0] - '0');
    printf("%lld\n%s\n", dem, dauTien.c_str());
}
