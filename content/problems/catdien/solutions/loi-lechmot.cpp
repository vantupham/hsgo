// LỜI GIẢI SAI: khi đi ngược, nối lại đường dây e_k TRƯỚC rồi mới ghi đáp án — đáp án bị lệch một lần cắt (đó là số cụm
// trước khi cắt e_k).
#include <bits/stdc++.h>
using namespace std;
vector<int> cha;
int goc(int u) { while (cha[u] != u) { cha[u] = cha[cha[u]]; u = cha[u]; } return u; }
int main() {
    freopen("CATDIEN.INP", "r", stdin);
    freopen("CATDIEN.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<int> U(m + 1), V(m + 1), e(q + 1);
    for (int i = 1; i <= m; i++) scanf("%d %d", &U[i], &V[i]);
    vector<char> biCat(m + 1, 0);
    for (int k = 1; k <= q; k++) { scanf("%d", &e[k]); biCat[e[k]] = 1; }
    cha.resize(n + 1); for (int i = 1; i <= n; i++) cha[i] = i;
    int cum = n;
    auto noi = [&](int i) { int a = goc(U[i]), b = goc(V[i]); if (a != b) { cha[a] = b; cum--; } };
    for (int i = 1; i <= m; i++) if (!biCat[i]) noi(i);
    vector<int> kq(q + 1);
    for (int k = q; k >= 1; k--) { noi(e[k]); kq[k] = cum; }
    string out;
    for (int k = 1; k <= q; k++) { out += to_string(kq[k]); out += '\n'; }
    fputs(out.c_str(), stdout);
}
