// Cờ: --simple
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    bool simple = argc > 1 && string(argv[1]) == "--simple";
    string all((istreambuf_iterator<char>(cin)), istreambuf_iterator<char>());
    if (all.size() > 1000000) bad("File quá 10^6 byte");
    for (size_t i = 0; i < all.size(); i++) {
        unsigned char c = all[i];
        if (c == '\r') { if (simple) bad("Subtask này không có \\r"); if (i + 1 >= all.size() || all[i + 1] != '\n') bad("\\r chỉ được đứng trước \\n"); continue; }
        if (c != '\n' && c != '\t' && (c < 32 || c > 126)) bad("Chỉ dùng ký tự ASCII in được, dấu cách, tab");
    }
    if (simple) {
        if (all.empty() || all.back() != '\n') bad("Subtask này file kết thúc bằng \\n");
        string cur;
        for (char c : all) {
            if (c == '\n') {
                if (cur.empty() || cur.front() == ' ' || cur.back() == ' ' || cur.find("  ") != string::npos || cur.find('\t') != string::npos) bad("Subtask này dòng không rỗng, từ cách nhau đúng 1 dấu cách");
                cur.clear();
            } else cur += c;
        }
    }
}
