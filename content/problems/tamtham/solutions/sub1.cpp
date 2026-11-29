// Subtask 1: tô lưới. Ô vuông đơn vị [x, x+1] × [y, y+1] thuộc thảm khi x1 <= x < x2 và y1 <= y < y2.
#include <bits/stdc++.h>
using namespace std;
int dem[100][100];
int main() {
    freopen("TAMTHAM.INP", "r", stdin);
    freopen("TAMTHAM.OUT", "w", stdout);
    for (int k = 0; k < 3; k++) {
        int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        for (int x = x1; x < x2; x++) for (int y = y1; y < y2; y++) dem[x][y]++;
    }
    int mot = 0, hai = 0;
    for (int x = 0; x < 100; x++) for (int y = 0; y < 100; y++) { mot += dem[x][y] >= 1; hai += dem[x][y] >= 2; }
    printf("%d\n%d\n", mot, hai);
}
