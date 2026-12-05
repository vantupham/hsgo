// Cắt điện — đồ thị N nhà, M đường dây; lần lượt cắt Q đường dây (mỗi đường cắt nhiều nhất một lần). Sau mỗi lần cắt: có bao
// nhiêu cụm nhà còn liên thông với nhau?
// DSU chỉ nối được, không cắt được, nên xử lý NGƯỢC thời gian: bắt đầu từ trạng thái sau lần cắt cuối (chỉ gồm các đường dây không
// bao giờ bị cắt), số cụm = N − số lần nối thành công. Đi từ k = Q về 1: ghi đáp án của lần cắt k là số cụm hiện tại, rồi nối lại
// đường dây e_k (trạng thái trước lần cắt k). O((N + M) α(N)).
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
    for (int k = q; k >= 1; k--) { kq[k] = cum; noi(e[k]); }
    string out;
    for (int k = 1; k <= q; k++) { out += to_string(kq[k]); out += '\n'; }
    fputs(out.c_str(), stdout);
}
