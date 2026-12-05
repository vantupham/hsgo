// Kho hàng theo cân — Q thao tác: "+ w" nhập một kiện nặng w; "- w" xuất MỘT kiện nặng w (chắc chắn có); "? w" hỏi kiện nhẹ nhất
// có khối lượng >= w (in -1 nếu không có).
// multiset giữ các kiện theo thứ tự: chèn O(log), xoá đúng một bản sao bằng erase(find(w)) (erase(w) sẽ xoá MỌI kiện nặng w),
// hỏi bằng lower_bound(w). O(Q log Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHOCAN.INP", "r", stdin);
    freopen("KHOCAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    multiset<long long> kho;
    string out;
    while (q--) {
        char c; long long w; scanf(" %c %lld", &c, &w);
        if (c == '+') kho.insert(w);
        else if (c == '-') kho.erase(kho.find(w));            // xoá đúng một kiện
        else { auto it = kho.lower_bound(w); out += it == kho.end() ? "-1" : to_string(*it); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
