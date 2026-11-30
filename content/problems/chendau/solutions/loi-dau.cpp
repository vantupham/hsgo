// LỜI GIẢI SAI: ghép chữ số bằng soDang·10 + d cả khi số đang viết là âm — "−2" ghép "3" thành −17 thay vì −23.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; char s[20], chon[20]; ll T, dem = 0;
string dauTien = "-1";
void thu(int i, ll tong, ll soDang) {
    if (i == n) {
        if (tong + soDang == T && ++dem == 1) { dauTien = ""; for (int j = 0; j < n; j++) { if (j > 0 && chon[j] != ' ') dauTien += chon[j]; dauTien += s[j]; } }
        return;
    }
    ll d = s[i] - '0';
    chon[i] = ' '; thu(i + 1, tong, soDang * 10 + d);
    chon[i] = '+'; thu(i + 1, tong + soDang, d);
    chon[i] = '-'; thu(i + 1, tong + soDang, -d);
}
int main() {
    freopen("CHENDAU.INP", "r", stdin);
    freopen("CHENDAU.OUT", "w", stdout);
    scanf("%s %lld", s, &T);
    n = strlen(s);
    thu(1, 0, s[0] - '0');
    printf("%lld\n%s\n", dem, dauTien.c_str());
}
