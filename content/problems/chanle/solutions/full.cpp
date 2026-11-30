// Chẵn trước, lẻ sau — một hàm so sánh:
//   khác loại: số chẵn đứng trước;  cùng chẵn: nhỏ trước;  cùng lẻ: lớn trước.
// Kiểm tra lẻ bằng x % 2 != 0 (KHÔNG dùng x % 2 == 1: trong C++, −3 % 2 = −1). O(N log N).
#include <bits/stdc++.h>
using namespace std;
bool le(int x) { return x % 2 != 0; }
bool truoc(int x, int y) {
    if (le(x) != le(y)) return !le(x);
    return le(x) ? x > y : x < y;
}
int main() {
    freopen("CHANLE.INP", "r", stdin);
    freopen("CHANLE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end(), truoc);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
