// Subtask 1, 2: dùng lại hàm docSo của bài "Đọc số bằng chữ" để lập bảng tra ngược:
// với mọi n < 1000, bang[docSo(n)] = n. Không cần hiểu cách đọc, chỉ cần tra. Không đủ cho N < 10^9.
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
    freopen("CHUTHANHSO.INP", "r", stdin);
    freopen("CHUTHANHSO.OUT", "w", stdout);
    map<string, int> bang;
    for (int n = 0; n < 1000; n++) bang[docSo(n)] = n;
    int q; string line; getline(cin, line); q = stoi(line);
    while (q--) { getline(cin, line); cout << (bang.count(line) ? bang[line] : -1) << "\n"; }
}
