// Lưu danh bạ trong vector các cặp (tên, số) không sắp xếp. Mỗi thao tác duyệt cả danh bạ: O(Q) mỗi thao tác.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DANHBA.INP", "r", stdin);
    freopen("DANHBA.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    vector<pair<string, string>> ds;
    string lenh, ten, so;
    while (q--) {
        cin >> lenh >> ten;
        if (lenh == "THEM") {
            cin >> so; bool co = false;
            for (auto& x : ds) if (x.first == ten) { x.second = so; co = true; break; }
            if (!co) ds.push_back({ten, so});
        } else if (lenh == "XOA") {
            for (size_t i = 0; i < ds.size(); i++) if (ds[i].first == ten) { ds[i] = ds.back(); ds.pop_back(); break; }
        } else {
            int tot = -1;
            for (int i = 0; i < (int)ds.size(); i++)
                if (ds[i].first.compare(0, ten.size(), ten) == 0 && (tot < 0 || ds[i].first < ds[tot].first)) tot = i;
            if (tot < 0) cout << "-1\n"; else cout << ds[tot].first << " " << ds[tot].second << "\n";
        }
    }
}
