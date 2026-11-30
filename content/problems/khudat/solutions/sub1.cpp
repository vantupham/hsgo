// Subtask 1: thử mọi cạnh và mọi vị trí, đếm cây trực tiếp. O(M · N · min(M, N)³) — chỉ dùng được khi lưới nhỏ.
#include <bits/stdc++.h>
using namespace std;
static char g[3005][3005];
int main() {
    freopen("KHUDAT.INP", "r", stdin);
    freopen("KHUDAT.OUT", "w", stdout);
    int m, n; long long t; scanf("%d %d %lld", &m, &n, &t);
    for (int i = 0; i < m; i++) scanf("%s", g[i]);
    int best = 0;
    for (int s = 1; s <= min(m, n); s++)
        for (int i = 0; i + s <= m; i++)
            for (int j = 0; j + s <= n; j++) {
                long long c = 0;
                for (int x = i; x < i + s; x++) for (int y = j; y < j + s; y++) c += g[x][y] == '1';
                if (c <= t) best = s;
            }
    printf("%d\n", best);
}
