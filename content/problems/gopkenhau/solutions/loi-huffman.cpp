// LỜI GIẢI SAI: gộp hai đống NHỎ nhất bất kỳ (Huffman) — đúng khi được gộp hai đống bất kỳ, nhưng ở đây chỉ được gộp hai đống kề nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPKENHAU.INP", "r", stdin);
    freopen("GOPKENHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    for (int i = 0; i < n; i++) { long long a; scanf("%lld", &a); pq.push(a); }
    long long cong = 0;
    while (pq.size() > 1) { long long a = pq.top(); pq.pop(); long long b = pq.top(); pq.pop(); cong += a + b; pq.push(a + b); }
    printf("%lld\n", cong);
}
