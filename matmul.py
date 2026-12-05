N = 400
seed = 42
def rnd():
    global seed
    seed = (seed * 1103515245 + 12345) % 2147483648
    return seed

A = [[rnd() % 10 for _ in range(N)] for _ in range(N)]
B = [[rnd() % 10 for _ in range(N)] for _ in range(N)]
C = [[0] * N for _ in range(N)]
for i in range(N):
    for k in range(N):
        a = A[i][k]
        for j in range(N):
            C[i][j] += a * B[k][j]

total = 0
for i in range(N):
    for j in range(N):
        total += C[i][j]
print(total)
