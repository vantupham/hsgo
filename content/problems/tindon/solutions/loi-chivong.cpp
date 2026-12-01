// LỜI GIẢI SAI: tìm đúng các vòng, nhưng cho MỌI bạn đáp án = độ dài vòng mà bạn đó rơi vào — quên cộng độ dài đuôi
// (những bạn trên đường từ i tới vòng cũng biết tin).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINDON.INP", "r", stdin);
    freopen("TINDON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> f(n + 1), ans(n + 1, 0), tt(n + 1, 0), vt(n + 1, 0), path;
    for (int i = 1; i <= n; i++) scanf("%d", &f[i]);
    for (int s = 1; s <= n; s++) {
        if (tt[s]) continue;
        path.clear();
        int u = s;
        while (tt[u] == 0) { tt[u] = 1; vt[u] = path.size(); path.push_back(u); u = f[u]; }
        int k = path.size();
        if (tt[u] == 1) {
            int len = k - vt[u];
            for (int j = vt[u]; j < k; j++) { ans[path[j]] = len; tt[path[j]] = 2; }
            k = vt[u];
        }
        for (int j = k - 1; j >= 0; j--) { ans[path[j]] = ans[f[path[j]]]; tt[path[j]] = 2; }
    }
    string out;
    for (int i = 1; i <= n; i++) { out += to_string(ans[i]); out += i < n ? ' ' : '\n'; }
    fputs(out.c_str(), stdout);
}
