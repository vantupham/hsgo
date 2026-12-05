// LỜI GIẢI SAI: khi bằng phiếu lại chọn bài vừa được bầu (bài mới nhất), không so sánh mã.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BINHCHON.INP", "r", stdin);
    freopen("BINHCHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    unordered_map<int, int> dem; dem.reserve(2 * n);
    int dau = -1, demDau = 0;
    string out;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        int c = ++dem[x];
        if (c >= demDau) { dau = x; demDau = c; }
        out += to_string(dau); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
