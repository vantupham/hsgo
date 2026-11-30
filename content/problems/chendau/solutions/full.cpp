// Chèn dấu vào dãy chữ số — quay lui qua N − 1 chỗ trống, mỗi chỗ 3 lựa chọn (3^12 ≈ 5.3·10^5 cách).
// Giữ hai đại lượng: tong = tổng các số đã "chốt", va soDang = số đang viết dở (CÓ DẤU, ví dụ −2 khi vừa gặp "−2").
//   Để nguyên: số đang viết dài thêm một chữ số — giá trị tuyệt đối nhân 10 cộng d, GIỮ DẤU: soDang·10 ± d.
//   Chèn '+'/'−': chốt soDang vào tong, bắt đầu số mới là +d hoặc −d.
// Hết dãy: giá trị = tong + soDang. Thử theo thứ tự để nguyên, '+', '−' nên cách khớp đầu tiên là cách cần in.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; char s[20], chon[20]; ll T, dem = 0;
string dauTien = "-1";
void thu(int i, ll tong, ll soDang) {
    if (i == n) {
        if (tong + soDang == T && ++dem == 1) {
            dauTien = "";
            for (int j = 0; j < n; j++) { if (j > 0 && chon[j] != ' ') dauTien += chon[j]; dauTien += s[j]; }
        }
        return;
    }
    ll d = s[i] - '0';
    chon[i] = ' '; thu(i + 1, tong, soDang >= 0 ? soDang * 10 + d : soDang * 10 - d);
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
