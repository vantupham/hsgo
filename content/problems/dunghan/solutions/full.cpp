// Kịp hạn nộp — N bài tập, bài i cần t_i ngày và phải xong không muộn hơn ngày d_i; làm lần lượt từ ngày 0. Chọn nhiều bài nhất
// làm kịp hạn.
// Tham lam (Moore–Hodgson): xét bài theo hạn tăng dần, tạm nhận từng bài. Nếu tổng thời gian vượt hạn của bài vừa nhận thì phải bỏ
// một bài đã nhận — bỏ bài DÀI NHẤT (số bài giảm 1 như nhau, nhưng thời gian trả lại nhiều nhất). Các bài đã nhận làm theo thứ tự
// hạn thì đều kịp. Max-heap thời gian: O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUNGHAN.INP", "r", stdin);
    freopen("DUNGHAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);     // (hạn, thời gian)
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    priority_queue<long long> pq;
    long long tg = 0;
    for (auto& x : b) {
        pq.push(x.second); tg += x.second;
        if (tg > x.first) { tg -= pq.top(); pq.pop(); }   // quá hạn: bỏ bài dài nhất đã nhận (có thể chính bài vừa nhận)
    }
    printf("%d\n", (int)pq.size());
}
