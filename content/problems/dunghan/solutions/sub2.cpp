// Subtask 2: cùng ý Moore–Hodgson nhưng tìm bài dài nhất đã nhận bằng cách quét mảng: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUNGHAN.INP", "r", stdin);
    freopen("DUNGHAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    vector<long long> nhan;
    long long tg = 0;
    for (auto& x : b) {
        nhan.push_back(x.second); tg += x.second;
        if (tg > x.first) {
            int k = 0;
            for (int i = 1; i < (int)nhan.size(); i++) if (nhan[i] > nhan[k]) k = i;
            tg -= nhan[k]; nhan[k] = nhan.back(); nhan.pop_back();
        }
    }
    printf("%d\n", (int)nhan.size());
}
