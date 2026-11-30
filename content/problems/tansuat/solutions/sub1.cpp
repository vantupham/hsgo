// Subtask 1: giá trị 0..1000 — mảng đếm theo giá trị, lập danh sách (số lần, giá trị) rồi sắp xếp.
#include <bits/stdc++.h>
using namespace std;
int dem[1001];
int main() {
    freopen("TANSUAT.INP", "r", stdin);
    freopen("TANSUAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    for (int i = 0; i < n; i++) { int x; scanf("%d", &x); dem[x]++; }
    vector<pair<int, int>> v;                          // (−số lần, giá trị): sort tăng dần cho đúng thứ tự cần in
    for (int x = 0; x <= 1000; x++) if (dem[x]) v.push_back({-dem[x], x});
    sort(v.begin(), v.end());
    for (auto [c, x] : v) printf("%d %d\n", x, -c);
}
