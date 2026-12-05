#include <cstdio>
#include <vector>
using namespace std;

unsigned long long seed = 42;
long long rnd() {
    seed = (seed * 1103515245ULL + 12345ULL) % 2147483648ULL;
    return seed;
}

void quicksort(vector<int>& a, int lo, int hi) {
    if (lo >= hi) return;
    int p = a[(lo + hi) / 2];
    int i = lo - 1, j = hi + 1;
    while (true) {
        do { i++; } while (a[i] < p);
        do { j--; } while (a[j] > p);
        if (i >= j) break;
        int t = a[i]; a[i] = a[j]; a[j] = t;
    }
    quicksort(a, lo, j);
    quicksort(a, j + 1, hi);
}

int main() {
    const int N = 2000000;
    vector<int> a(N);
    for (int i = 0; i < N; i++) a[i] = rnd();
    quicksort(a, 0, N - 1);
    printf("%d\n", a[N / 2]);
}
