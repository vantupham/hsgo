// Sắp xếp tên — khóa sắp xếp: (tên = từ cuối cùng, cả họ tên). Tách tên bằng rfind(' ').
// stable_sort giữ nguyên thứ tự các họ tên giống hệt nhau (ở đây không ảnh hưởng kết quả).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPTEN.INP", "r", stdin);
    freopen("SAPXEPTEN.OUT", "w", stdout);
    string line; getline(cin, line);
    int n = stoi(line);
    vector<pair<string, string>> a(n);             // (tên, họ tên)
    for (auto& [ten, full] : a) {
        getline(cin, full);
        size_t sp = full.rfind(' ');
        ten = sp == string::npos ? full : full.substr(sp + 1);
    }
    sort(a.begin(), a.end());
    for (auto& [ten, full] : a) cout << full << "\n";
}
