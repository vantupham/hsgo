// Subtask 1: N <= 10 — tìm kiếm theo chiều rộng (BFS) trên mọi xâu nhị phân, mỗi bước đổi chỗ hai ký tự kề nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANDOI01.INP", "r", stdin);
    freopen("HOANDOI01.OUT", "w", stdout);
    string s; cin >> s; int n = s.size();
    auto alt = [&](const string& t) { for (int i = 1; i < n; i++) if (t[i] == t[i - 1]) return false; return true; };
    map<string, int> dist; queue<string> q; dist[s] = 0; q.push(s);
    while (!q.empty()) {
        string t = q.front(); q.pop();
        if (alt(t)) { cout << dist[t] << "\n"; return 0; }
        for (int i = 0; i + 1 < n; i++) if (t[i] != t[i + 1]) {
            string u = t; swap(u[i], u[i + 1]);
            if (!dist.count(u)) { dist[u] = dist[t] + 1; q.push(u); }
        }
    }
    cout << -1 << "\n";
}
