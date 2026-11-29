// Chữ thành số — đọc lần lượt từng từ, giữ ba giá trị:
//   cs:   chữ số vừa đọc, chưa biết nó thuộc hàng nào (trăm? chục? đơn vị?)
//   lop:  giá trị của lớp đang đọc (0..999)
//   tong: tổng các lớp đã đọc xong
// Hàm giaTriChuSo(w) trả về chữ số của từ w (mốt = 1, lăm = 5), hoặc -1 nếu w không phải chữ số.
// "trăm"  : lop += cs · 100        "mươi": lop += cs · 10        "mười": lop += 10      "linh": bỏ qua
// "nghìn" : tong += (lop + cs) · 1000, rồi bắt đầu lớp mới;   "triệu" tương tự với 10^6.
// Cuối cùng tong += lop + cs. Lưu ý: KHÔNG nhân cả tong với 1000 khi gặp "nghìn" (tong có thể đã chứa lớp triệu).
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
int giaTriChuSo(const string& w) {
    for (int d = 0; d < 10; d++) if (w == CS[d]) return d;
    if (w == "mốt") return 1;
    if (w == "lăm") return 5;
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
