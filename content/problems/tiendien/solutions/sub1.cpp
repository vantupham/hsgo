// Subtask 1: một hộ, k <= 1000. Dùng int và rẽ nhánh từng bậc.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIENDIEN.INP", "r", stdin);
    freopen("TIENDIEN.OUT", "w", stdout);
    int n, k; cin >> n >> k;
    int t;
    if (k <= 50) t = k * 1700;
    else if (k <= 100) t = 50 * 1700 + (k - 50) * 1750;
    else if (k <= 200) t = 50 * 1700 + 50 * 1750 + (k - 100) * 2050;
    else if (k <= 300) t = 50 * 1700 + 50 * 1750 + 100 * 2050 + (k - 200) * 2600;
    else if (k <= 400) t = 50 * 1700 + 50 * 1750 + 100 * 2050 + 100 * 2600 + (k - 300) * 2900;
    else t = 50 * 1700 + 50 * 1750 + 100 * 2050 + 100 * 2600 + 100 * 2900 + (k - 400) * 3000;
    cout << t << "\n" << t << "\n";
}
