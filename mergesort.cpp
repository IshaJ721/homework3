#include <cstdio>
#include <vector>
using namespace std;

unsigned long long seed = 42;
long long rnd() {
    seed = (seed * 1103515245ULL + 12345ULL) % 2147483648ULL;
    return seed;
}

void mergesort(vector<int>& a, vector<int>& tmp, int lo, int hi) {
    if (lo >= hi) return;
    int mid = (lo + hi) / 2;
    mergesort(a, tmp, lo, mid);
    mergesort(a, tmp, mid + 1, hi);
    int i = lo, j = mid + 1, k = lo;
    while (i <= mid && j <= hi) {
        if (a[i] <= a[j]) tmp[k++] = a[i++];
        else tmp[k++] = a[j++];
    }
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= hi) tmp[k++] = a[j++];
    for (k = lo; k <= hi; k++) a[k] = tmp[k];
}

int main() {
    const int N = 2000000;
    vector<int> a(N), tmp(N);
    for (int i = 0; i < N; i++) a[i] = rnd();
    mergesort(a, tmp, 0, N - 1);
    printf("%d\n", a[N / 2]);
}
