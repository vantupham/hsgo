// LỜI GIẢI SAI: sắp các xâu giảm dần theo thứ tự từ điển. Với 3 và 30: "30" > "3" nên ghép 303, nhưng 330 lớn hơn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHEPSO.INP", "r", stdin);
    freopen("GHEPSO.OUT", "w", stdout);
    int n; cin >> n; vector<string> a(n); for (auto& s : a) cin >> s;
    sort(a.rbegin(), a.rend()); string r; for (auto& s : a) r += s; if (r[0] == '0') r = "0";
    cout << r << "\n";
}
