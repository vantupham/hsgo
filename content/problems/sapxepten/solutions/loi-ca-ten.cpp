// LỜI GIẢI SAI: sắp xếp theo cả chuỗi họ tên (tức là theo họ) thay vì theo tên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPTEN.INP", "r", stdin);
    freopen("SAPXEPTEN.OUT", "w", stdout);
    string line; getline(cin, line); int n = stoi(line); vector<string> a(n); for (auto& s : a) getline(cin, s);
    sort(a.begin(), a.end()); for (auto& s : a) cout << s << "\n";
}
