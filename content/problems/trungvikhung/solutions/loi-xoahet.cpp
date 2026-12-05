// LỜI GIẢI SAI: xoá số cũ bằng erase(y) — multiset::erase theo giá trị xoá MỌI bản sao của y, nên khi khung có số trùng nhau
// thì mất bớt phần tử.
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
        if (duoi.count(y)) duoi.erase(y); else tren.erase(y);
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
