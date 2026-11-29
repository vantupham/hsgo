// Bốc bài — hai con trỏ trái/phải thay cho việc xóa phần tử khỏi mảng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOCBAI.INP", "r", stdin);
    freopen("BOCBAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& v : a) scanf("%lld", &v);
    long long sc[2] = {0, 0};
    int l = 0, r = n - 1, turn = 0;
    while (l <= r) {
        if (a[l] >= a[r]) sc[turn] += a[l++];        // bằng nhau thì lấy lá bên trái
        else sc[turn] += a[r--];
        turn ^= 1;
    }
    printf("%lld %lld\n", sc[0], sc[1]);
}
