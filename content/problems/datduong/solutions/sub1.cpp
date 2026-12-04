// Subtask 1: đắp từng lớp từ dưới lên. Ở độ cao k (1..max h), các đoạn cần cao ≥ k tạo thành mấy khúc liền nhau thì cần bấy
// nhiêu lần đắp. O(N · max h).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATDUONG.INP", "r", stdin);
    freopen("DATDUONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    long long H = *max_element(h.begin(), h.end()), dem = 0;
    for (long long k = 1; k <= H; k++)
        for (int i = 0; i < n; i++)
            if (h[i] >= k && (i == 0 || h[i - 1] < k)) dem++;   // đầu một khúc ở độ cao k
    printf("%lld\n", dem);
}
