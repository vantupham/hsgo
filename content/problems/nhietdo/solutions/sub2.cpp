// Subtask 1-2: N <= 1000, |a| <= 1000: tổng vừa int.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETDO.INP", "r", stdin);
    freopen("NHIETDO.OUT", "w", stdout);
    int n; cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    int mx = a[1], pmx = 1, mn = a[1], pmn = 1, sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += a[i];
        if (a[i] > mx) { mx = a[i]; pmx = i; }
        if (a[i] <= mn) { mn = a[i]; pmn = i; }
    }
    int avg = (int)floor((double)sum / n);
    cout << mx << " " << pmx << " " << mn << " " << pmn << " " << avg << "\n";
}
