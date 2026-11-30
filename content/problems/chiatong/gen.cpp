// gen <nhóm 1..2> <seed>.  1: N <= 10;  2: N <= 40.  seed 1: N lớn nhất; seed 2: N = 1; các seed khác: N ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g * 191);
    int M = g == 1 ? 10 : 40;
    int n = seed == 1 ? M : seed == 2 ? 1 : seed == 3 ? M - 1 : (int)(rng() % M) + 1;
    printf("%d\n", n);
}
