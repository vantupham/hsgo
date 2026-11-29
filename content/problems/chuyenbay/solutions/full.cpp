// Chuyến bay — giờ đến (theo đồng hồ nơi đến) = giờ đi + (b − a) giờ + d phút.
// Gọi X là số phút tính từ 00:00 ngày khởi hành; X có thể âm. Ngày lệch = floor(X / 1440), giờ = X mod 1440 (trong 0..1439).
// Trong C++ phép / và % làm tròn về 0, nên tự viết hàm chia làm tròn xuống.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll chiaXuong(ll a, ll b) { return a / b - ((a % b != 0) && ((a < 0) != (b < 0))); }
int docGio(const string& s) { return stoi(s.substr(0, 2)) * 60 + stoi(s.substr(3, 2)); }
string vietGio(ll phut) { char b[8]; snprintf(b, sizeof b, "%02lld:%02lld", phut / 60, phut % 60); return b; }
int main() {
    freopen("CHUYENBAY.INP", "r", stdin);
    freopen("CHUYENBAY.OUT", "w", stdout);
    int q; scanf("%d", &q);
    char t[8];
    while (q--) {
        ll a, d, b; scanf("%7s %lld %lld %lld", t, &a, &d, &b);
        ll x = docGio(t) + (b - a) * 60 + d;
        ll ngay = chiaXuong(x, 1440);
        printf("%s %lld\n", vietGio(x - ngay * 1440).c_str(), ngay);
    }
}
