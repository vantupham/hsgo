// Danh bạ — "THEM ten so": thêm hoặc sửa số của ten; "XOA ten": xoá ten (nếu có); "TIM p": tên đứng đầu theo thứ tự từ điển trong
// các tên bắt đầu bằng p, kèm số của tên đó (−1 nếu không có).
// map<string,string> giữ các tên đã sắp theo thứ tự từ điển. Mọi tên bắt đầu bằng p đều ≥ p và đứng liền nhau trong map, nên tên
// cần tìm (nếu có) chính là lower_bound(p) — chỉ cần kiểm tra nó có thật sự bắt đầu bằng p không. O(log Q · độ dài) mỗi thao tác.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DANHBA.INP", "r", stdin);
    freopen("DANHBA.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    map<string, string> m;
    string lenh, ten, so, out;
    while (q--) {
        cin >> lenh >> ten;
        if (lenh == "THEM") { cin >> so; m[ten] = so; }
        else if (lenh == "XOA") m.erase(ten);
        else {
            auto it = m.lower_bound(ten);
            if (it != m.end() && it->first.compare(0, ten.size(), ten) == 0) out += it->first + " " + it->second + "\n";
            else out += "-1\n";
        }
    }
    cout << out;
}
