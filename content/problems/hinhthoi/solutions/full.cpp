// Hình thoi rỗng — dòng i (0..2N-2) cách tâm d = |i - (N-1)|: d dấu cách, '*', rồi 2(N-1-d)-1 dấu cách và '*' thứ hai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HINHTHOI.INP", "r", stdin);
    freopen("HINHTHOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    string line;
    for (int i = 0; i < 2 * n - 1; i++) {
        int d = abs(i - (n - 1));
        line.assign(d, ' ');
        line += '*';
        int inner = 2 * (n - 1 - d) - 1;          // số dấu cách giữa hai dấu *
        if (inner > 0) { line.append(inner, ' '); line += '*'; }
        line += '\n';
        fputs(line.c_str(), stdout);
    }
}
