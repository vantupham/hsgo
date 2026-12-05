// Lịch hẹn không trùng — lần lượt Q yêu cầu đặt phòng trong khoảng [s, e); nhận nếu không chồng lên khoảng nào đã nhận (chạm đầu mút
// thì được), in 1/0.
// map<s, e> các khoảng đã nhận (rời nhau, nên sắp theo s cũng là sắp theo e). Khoảng mới chỉ có thể chồng lên khoảng ĐẦU TIÊN bắt
// đầu từ s trở đi (lower_bound) hoặc khoảng ngay TRƯỚC đó. Mỗi yêu cầu O(log Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHHEN.INP", "r", stdin);
    freopen("LICHHEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    map<long long, long long> da;
    string out;
    while (q--) {
        long long s, e; scanf("%lld %lld", &s, &e);
        auto it = da.lower_bound(s);
        bool ok = true;
        if (it != da.end() && it->first < e) ok = false;                 // khoảng sau bắt đầu trước khi khoảng mới kết thúc
        if (it != da.begin() && prev(it)->second > s) ok = false;         // khoảng trước chưa kết thúc khi khoảng mới bắt đầu
        if (ok) da[s] = e;
        out += ok ? "1\n" : "0\n";
    }
    fputs(out.c_str(), stdout);
}
