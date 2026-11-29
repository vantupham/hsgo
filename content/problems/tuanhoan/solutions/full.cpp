// Số thập phân tuần hoàn — chia dài: số dư r, mỗi bước r = r · 10, chữ số = r / b, r = r % b.
// Chữ số tiếp theo chỉ phụ thuộc số dư hiện tại, nên khi một SỐ DƯ lặp lại thì các chữ số từ đó lặp lại mãi.
// Ghi vt[r] = vị trí chữ số sinh ra từ số dư r. Gặp lại r đã có vị trí k: chu kỳ là các chữ số từ k tới cuối.
// Có không quá b số dư khác nhau nên dừng sau tối đa b bước. Dừng sớm nếu r = 0 (số thập phân hữu hạn).
// (Không được dò chu kỳ theo CHỮ SỐ lặp lại: 1/17 = 0.(0588235294117647) có chữ số 5, 8, … lặp trong chu kỳ.)
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUANHOAN.INP", "r", stdin);
    freopen("TUANHOAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<int> vt;
    while (q--) {
        long long a, b; scanf("%lld %lld", &a, &b);
        string s = to_string(a / b);
        long long r = a % b;
        if (r == 0) { puts(s.c_str()); continue; }
        vt.assign(b, -1);
        string tp;                                    // các chữ số thập phân
        while (r != 0 && vt[r] == -1) {
            vt[r] = tp.size();
            r *= 10;
            tp += char('0' + r / b);
            r %= b;
        }
        if (r == 0) s += "." + tp;
        else s += "." + tp.substr(0, vt[r]) + "(" + tp.substr(vt[r]) + ")";
        puts(s.c_str());
    }
}
