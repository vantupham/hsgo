// gen <nhóm 1> <seed>: N <= 1000
#include <bits/stdc++.h>
int main(int argc, char** argv) {
    unsigned seed = atoi(argv[2]);
    int fixed[] = {1, 2, 3, 1000, 999};
    std::mt19937 rng(seed);
    printf("%d\n", seed <= 5 ? fixed[seed - 1] : (int)(rng() % 1000) + 1);
}
