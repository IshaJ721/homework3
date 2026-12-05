#include <cstdio>
#include <vector>
using namespace std;

unsigned long long seed = 42;
long long rnd() {
    seed = (seed * 1103515245ULL + 12345ULL) % 2147483648ULL;
    return seed;
}

int main() {
    const int N = 400;
    vector<vector<long long>> A(N, vector<long long>(N)), B(N, vector<long long>(N)), C(N, vector<long long>(N));
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) A[i][j] = rnd() % 10;
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) B[i][j] = rnd() % 10;
    for (int i = 0; i < N; i++)
        for (int k = 0; k < N; k++) {
            long long a = A[i][k];
            for (int j = 0; j < N; j++) C[i][j] += a * B[k][j];
        }
    long long total = 0;
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) total += C[i][j];
    printf("%lld\n", total);
}
