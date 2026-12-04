// Chia quà hai bên — chia N món quà (giá trị a_i) cho hai lớp sao cho chênh lệch tổng giá trị nhỏ nhất.
// QHĐ tổng tập con: co[s] = có chọn được một tập món có tổng đúng s hay không. Thêm món a: co[s] |= co[s − a], duyệt s GIẢM dần
// (mỗi món một lần). Một lớp nhận tổng s thì chênh lệch là |T − 2s|; lấy s ≤ T/2 lớn nhất mà co[s] đúng. O(N · T).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAQUA.INP", "r", stdin);
    freopen("CHIAQUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    int T = 0;
    for (auto& x : a) { scanf("%d", &x); T += x; }
    vector<char> co(T + 1, 0);
    co[0] = 1;
    for (int x : a) for (int s = T; s >= x; s--) if (co[s - x]) co[s] = 1;
    int s = T / 2;
    while (!co[s]) s--;
    printf("%d\n", T - 2 * s);
}
