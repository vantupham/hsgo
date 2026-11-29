// Chấm trắc nghiệm — map mã đề -> đáp án; hàm cham(dapAn, baiLam) tính điểm một bài: đúng +4, sai −1, bỏ trống 0.
#include <bits/stdc++.h>
using namespace std;
int cham(const string& dapAn, const string& baiLam) {
    int d = 0;
    for (size_t i = 0; i < dapAn.size(); i++) {
        if (baiLam[i] == '.') continue;
        d += baiLam[i] == dapAn[i] ? 4 : -1;
    }
    return d;
}
int main() {
    freopen("CHAMTRACNGHIEM.INP", "r", stdin);
    freopen("CHAMTRACNGHIEM.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int m, k; cin >> m >> k;
    map<string, string> dapAn;
    for (int i = 0; i < m; i++) { string ma, s; cin >> ma >> s; dapAn[ma] = s; }
    int n; cin >> n;
    while (n--) { string ma, s; cin >> ma >> s; cout << cham(dapAn[ma], s) << "\n"; }
}
