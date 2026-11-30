// LỜI GIẢI SAI: hoán vị các VỊ TRÍ thẻ (sắp xếp rồi next_permutation trên chỉ số) — khi có chữ lặp, cùng một xâu bị in nhiều lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANVIXAU.INP", "r", stdin);
    freopen("HOANVIXAU.OUT", "w", stdout);
    char t[20]; scanf("%s", t);
    int n = strlen(t);
    string s(t); sort(s.begin(), s.end());
    vector<int> p(n); iota(p.begin(), p.end(), 0);
    vector<string> kq;
    do { string x; for (int i : p) x += s[i]; kq.push_back(x); } while (next_permutation(p.begin(), p.end()));
    printf("%d\n", (int)kq.size());
    for (auto& x : kq) puts(x.c_str());
}
