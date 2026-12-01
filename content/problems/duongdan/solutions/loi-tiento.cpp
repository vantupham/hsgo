// LỜI GIẢI SAI: coi mọi tên BẮT ĐẦU bằng ".." là lên thư mục cha — nhưng "..." hay "..x" là tên thư mục bình thường.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUONGDAN.INP", "r", stdin);
    freopen("DUONGDAN.OUT", "w", stdout);
    int q; cin >> q;
    string line, out;
    while (q--) {
        cin >> line;
        vector<string> st;
        size_t i = 0;
        while (i < line.size()) {
            while (i < line.size() && line[i] == '/') i++;
            size_t j = i; while (j < line.size() && line[j] != '/') j++;
            string ten = line.substr(i, j - i); i = j;
            if (ten.empty() || ten == ".") continue;
            if (ten.compare(0, 2, "..") == 0) { if (!st.empty()) st.pop_back(); }
            else st.push_back(ten);
        }
        if (st.empty()) out += "/";
        for (auto& t : st) { out += "/"; out += t; }
        out += "\n";
    }
    fputs(out.c_str(), stdout);
}
