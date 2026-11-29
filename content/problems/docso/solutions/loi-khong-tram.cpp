// LỜI GIẢI SAI: đọc mọi lớp như lớp đầu tiên, nên thiếu "không trăm" (1000005 thành "một triệu năm").
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
vector<string> doc3(int v) { int a = v / 100, b = v / 10 % 10, c = v % 10; vector<string> w; bool ct = a > 0;
    if (ct) { w.push_back(CS[a]); w.push_back("trăm"); }
    if (b == 0) { if (c) { if (ct) w.push_back("linh"); w.push_back(CS[c]); } }
    else if (b == 1) { w.push_back("mười"); if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]); }
    else { w.push_back(CS[b]); w.push_back("mươi"); if (c == 1) w.push_back("mốt"); else if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]); }
    return w; }
int main() {
    freopen("DOCSO.INP", "r", stdin);
    freopen("DOCSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { long long n; cin >> n; if (n == 0) { cout << "không\n"; continue; }
        int lop[3] = {int(n / 1000000), int(n / 1000 % 1000), int(n % 1000)}; const string ten[3] = {"triệu", "nghìn", ""}; vector<string> w;
        for (int i = 0; i < 3; i++) { if (!lop[i]) continue; for (auto& x : doc3(lop[i])) w.push_back(x); if (!ten[i].empty()) w.push_back(ten[i]); }
        string r; for (auto& x : w) r += (r.empty() ? "" : " ") + x; cout << r << "\n"; }
}
