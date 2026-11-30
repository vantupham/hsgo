// LỜI GIẢI SAI: dùng ba biến đếm độc lập cho ba loại ngoặc. Không phát hiện được ngoặc lồng sai thứ tự như "([)]".
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("KIEMNGOAC.INP", "r", stdin);
    freopen("KIEMNGOAC.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    const char* M = "([{"; const char* D = ")]}";
    vector<int> dem(3, 0); vector<vector<int>> vt(3);
    for (int i = 0; i < n; i++) {
        for (int t = 0; t < 3; t++) {
            if (s[i] == M[t]) { dem[t]++; vt[t].push_back(i); }
            if (s[i] == D[t]) { if (dem[t] == 0) { printf("%d\n", i + 1); return 0; } dem[t]--; vt[t].pop_back(); }
        }
    }
    int sm = INT_MAX;
    for (int t = 0; t < 3; t++) if (!vt[t].empty()) sm = min(sm, vt[t][0]);
    printf("%d\n", sm == INT_MAX ? 0 : sm + 1);
}
