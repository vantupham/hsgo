// Subtask 1-2: N < 1000 — một lớp, thêm hàng trăm và chữ "linh".
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
string chucDonVi(int b, int c, bool coTram) {
    if (b == 0) return c == 0 ? "" : (coTram ? "linh " : "") + CS[c];
    string r = b == 1 ? "mười" : CS[b] + " mươi";
    if (c == 0) return r; if (c == 5) return r + " lăm"; if (c == 1 && b >= 2) return r + " mốt"; return r + " " + CS[c];
}
int main() {
    freopen("DOCSO.INP", "r", stdin);
    freopen("DOCSO.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) { int n; cin >> n;
        if (n == 0) { cout << "không\n"; continue; }
        int a = n / 100; string t = chucDonVi(n / 10 % 10, n % 10, a > 0);
        string r = a > 0 ? CS[a] + " trăm" : "";
        if (!t.empty()) r += (r.empty() ? "" : " ") + t;
        cout << r << "\n"; }
}
