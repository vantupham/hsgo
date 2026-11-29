// LỜI GIẢI SAI: chỉ nhận mười chữ số "không" … "chín", quên hai cách đọc đặc biệt "mốt" (= 1) và "lăm" (= 5),
// nên "hai mươi mốt" ra 20, "mười lăm" ra 10.
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
int giaTriChuSo(const string& w) {
    for (int d = 0; d < 10; d++) if (w == CS[d]) return d;
    return -1;
}
long long chuThanhSo(const string& line) {
    stringstream ss(line); string w;
    long long tong = 0, lop = 0, cs = 0;
    while (ss >> w) {
        int d = giaTriChuSo(w);
        if (d >= 0) cs = d;
        else if (w == "trăm") { lop += cs * 100; cs = 0; }
        else if (w == "mươi") { lop += cs * 10; cs = 0; }
        else if (w == "mười") lop += 10;
        else if (w == "nghìn") { tong += (lop + cs) * 1000; lop = cs = 0; }
        else if (w == "triệu") { tong += (lop + cs) * 1000000; lop = cs = 0; }
        // "linh": không làm gì
    }
    return tong + lop + cs;
}
int main() {
    freopen("CHUTHANHSO.INP", "r", stdin);
    freopen("CHUTHANHSO.OUT", "w", stdout);
    int q; string line; getline(cin, line); q = stoi(line);
    while (q--) { getline(cin, line); cout << chuThanhSo(line) << "\n"; }
}
