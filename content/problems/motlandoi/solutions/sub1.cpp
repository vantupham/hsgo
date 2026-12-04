// Subtask 1: thử mọi cặp vị trí (i, j), đổi chỗ, so sánh với kết quả tốt nhất (cùng độ dài nên so sánh xâu = so sánh số).
// O(N³).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MOTLANDOI.INP", "r", stdin);
    freopen("MOTLANDOI.OUT", "w", stdout);
    static char buf[1000005];
    scanf("%1000000s", buf);
    string s = buf, best = s;
    int n = s.size();
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            string t = s; swap(t[i], t[j]);
            if (t > best) best = t;
        }
    puts(best.c_str());
}
