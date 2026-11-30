// LỜI GIẢI SAI: không ràng buộc túi sau ≤ túi trước — sinh mọi THỨ TỰ (3 + 1 và 1 + 3 đều được in), nên bị trùng;
// với N lớn còn sinh tới 2^(N − 1) dãy.
#include <bits/stdc++.h>
using namespace std;
vector<int> tui;
vector<string> kq;
void thu(int conLai) {
    if (conLai == 0) { string s; for (size_t i = 0; i < tui.size(); i++) { if (i) s += ' '; s += to_string(tui[i]); } kq.push_back(s); return; }
    for (int x = conLai; x >= 1; x--) { tui.push_back(x); thu(conLai - x); tui.pop_back(); }
}
int main() {
    freopen("CHIATONG.INP", "r", stdin);
    freopen("CHIATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    thu(n);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
