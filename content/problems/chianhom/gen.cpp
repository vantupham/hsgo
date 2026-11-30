// gen <nhóm 1..2> <seed>.  1: N <= 5;  2: N <= 10.  seed 1: N lớn nhất, K giữa;  2: K = 1;  3: K = N;  4: K = 2;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g * 241);
    int M = g == 1 ? 5 : 10;
    int n = seed <= 4 ? M : (int)(rng() % M) + 1;
    int k = seed == 1 ? (n + 1) / 2 : seed == 2 ? 1 : seed == 3 ? n : seed == 4 ? min(2, n) : (int)(rng() % n) + 1;
    printf("%d %d\n", n, k);
}
