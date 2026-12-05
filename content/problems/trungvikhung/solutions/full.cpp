// Trung vị trong khung K ngày — với mỗi khung K ngày liên tiếp, in số đứng thứ ⌈K/2⌉ khi sắp các số trong khung tăng dần.
// Hai multiset: duoi chứa ⌈K/2⌉ số nhỏ nhất của khung, tren chứa phần còn lại (mọi số của duoi ≤ mọi số của tren). Trung vị là
// số lớn nhất của duoi. Trượt khung: thêm số mới vào nửa phù hợp, xoá MỘT bản của số cũ (erase(find(y)), không phải erase(y) —
// sẽ xoá mọi số bằng y), rồi chuyển số qua lại để duoi có đúng ⌈K/2⌉ phần tử. O(N log K).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRUNGVIKHUNG.INP", "r", stdin);
    freopen("TRUNGVIKHUNG.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    multiset<int> duoi, tren;
    int can = (k + 1) / 2;
    auto canBang = [&]() {
        while ((int)duoi.size() > can) { auto it = prev(duoi.end()); tren.insert(*it); duoi.erase(it); }
        while ((int)duoi.size() < can && !tren.empty()) { auto it = tren.begin(); duoi.insert(*it); tren.erase(it); }
    };
    auto them = [&](int x) { if (!duoi.empty() && x <= *duoi.rbegin()) duoi.insert(x); else tren.insert(x); };
    auto xoa = [&](int y) {
        auto it = duoi.find(y);
        if (it != duoi.end()) duoi.erase(it); else tren.erase(tren.find(y));
    };
    string out;
    for (int i = 0; i < n; i++) {
        them(a[i]);
        if (i >= k) xoa(a[i - k]);
        canBang();
        if (i >= k - 1) { out += to_string(*duoi.rbegin()); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
