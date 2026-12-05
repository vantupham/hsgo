// LỜI GIẢI SAI: khi K chẵn lấy trung vị TRÊN (số thứ K/2 + 1) thay vì số thứ ⌈K/2⌉ = K/2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRUNGVIKHUNG.INP", "r", stdin);
    freopen("TRUNGVIKHUNG.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    multiset<int> duoi, tren;
    int can = k / 2 + 1;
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
