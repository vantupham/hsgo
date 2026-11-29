// Đọc số bằng chữ — làm mịn dần:
//   docBaChuSo(v, du): đọc một lớp gồm 3 chữ số; du = true thì luôn đọc hàng trăm (kể cả "không trăm").
//   main: tách N thành lớp triệu, nghìn, đơn vị; bỏ qua lớp 000; lớp khác 0 đầu tiên đọc gọn, các lớp sau đọc đủ.
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
vector<string> docBaChuSo(int v, bool du) {
    int a = v / 100, b = v / 10 % 10, c = v % 10;
    vector<string> w;
    bool coTram = du || a > 0;
    if (coTram) { w.push_back(CS[a]); w.push_back("trăm"); }
    if (b == 0) {
        if (c) { if (coTram) w.push_back("linh"); w.push_back(CS[c]); }
    } else if (b == 1) {
        w.push_back("mười");
        if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    } else {
        w.push_back(CS[b]); w.push_back("mươi");
        if (c == 1) w.push_back("mốt"); else if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    }
    return w;
}
string docSo(long long n) {
    if (n == 0) return "không";
    int lop[3] = {int(n / 1000000), int(n / 1000 % 1000), int(n % 1000)};
    const string ten[3] = {"triệu", "nghìn", ""};
    vector<string> w; bool dau = true;
    for (int i = 0; i < 3; i++) {
        if (lop[i] == 0) continue;
        for (auto& x : docBaChuSo(lop[i], !dau)) w.push_back(x);
        if (!ten[i].empty()) w.push_back(ten[i]);
        dau = false;
    }
    string r;
    for (auto& x : w) r += (r.empty() ? "" : " ") + x;
    return r;
}
int main() {
    freopen("DOCSO.INP", "r", stdin);
    freopen("DOCSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { long long n; cin >> n; cout << docSo(n) << "\n"; }
}
