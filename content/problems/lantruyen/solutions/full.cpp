// Lan truyền — người ở vị trí i bị lây ở phút = khoảng cách tới người 'X' gần nhất cùng đoạn (không bị '#' chắn).
// Hai lượt quét: từ trái sang (khoảng cách tới X gần nhất bên trái) và từ phải sang.
#include <bits/stdc++.h>
using namespace std;
const int INF = INT_MAX / 2;
int main() {
    freopen("LANTRUYEN.INP", "r", stdin);
    freopen("LANTRUYEN.OUT", "w", stdout);
    static char s[1000005];
    scanf("%s", s);
    int n = strlen(s);
    vector<int> dist(n, INF);
    for (int i = 0, d = INF; i < n; i++) {               // quét trái -> phải
        if (s[i] == '#') d = INF;
        else if (s[i] == 'X') d = 0;
        else if (d < INF) d++;
        dist[i] = d;
    }
    for (int i = n - 1, d = INF; i >= 0; i--) {          // quét phải -> trái
        if (s[i] == '#') d = INF;
        else if (s[i] == 'X') d = 0;
        else if (d < INF) d++;
        dist[i] = min(dist[i], d);
    }
    int minutes = 0, safe = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] != '.') continue;
        if (dist[i] >= INF) safe++; else minutes = max(minutes, dist[i]);
    }
    printf("%d %d\n", minutes, safe);
}
