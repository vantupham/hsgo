// Subtask 2: sàng một lần, nhưng mỗi câu hỏi vẫn đếm lại từng số trong đoạn: O(N + Q·(R − L)).
#include <bits/stdc++.h>
using namespace std;
const int N = 10000000;
bool hop[N + 1];
int main() {
    freopen("SANGNT.INP", "r", stdin);
    freopen("SANGNT.OUT", "w", stdout);
    hop[0] = hop[1] = true;
    for (int i = 2; i * i <= N; i++)
        if (!hop[i]) for (int j = i * i; j <= N; j += i) hop[j] = true;
    int q; scanf("%d", &q);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int c = 0;
        for (int x = l; x <= r; x++) c += !hop[x];
        printf("%d\n", c);
    }
}
