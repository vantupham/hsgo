// LỜI GIẢI SAI: chỉ cấm v = p[i − 1] + 1, quên trường hợp v = p[i − 1] − 1 (ví dụ 3 đứng sau 4).
#include <bits/stdc++.h>
using namespace std;
int n, p[10];
bool dung[10];
vector<string> kq;
void thu(int i) {
    if (i == n) { string s; for (int j = 0; j < n; j++) { if (j) s += ' '; s += char('0' + p[j]); } kq.push_back(s); return; }
    for (int v = 1; v <= n; v++) {
        if (dung[v] || (i > 0 && v - p[i - 1] == 1)) continue;
        p[i] = v; dung[v] = true;
        thu(i + 1);
        dung[v] = false;
    }
}
int main() {
    freopen("HOANVIKC.INP", "r", stdin);
    freopen("HOANVIKC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
