// Subtask 1: không có "." hay ".." — chỉ cần bỏ các dấu '/' thừa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUONGDAN.INP", "r", stdin);
    freopen("DUONGDAN.OUT", "w", stdout);
    int q; cin >> q;
    string line;
    while (q--) {
        cin >> line;
        string r;
        for (size_t i = 0; i < line.size(); i++) if (!(line[i] == '/' && (r.empty() ? false : r.back() == '/'))) r += line[i];
        if (r.size() > 1 && r.back() == '/') r.pop_back();
        printf("%s\n", r.c_str());
    }
}
