N = 2000000
seed = 42
def rnd():
    global seed
    seed = (seed * 1103515245 + 12345) % 2147483648
    return seed

def quicksort(a, lo, hi):
    if lo >= hi:
        return
    p = a[(lo + hi) // 2]
    i = lo - 1
    j = hi + 1
    while True:
        i += 1
        while a[i] < p:
            i += 1
        j -= 1
        while a[j] > p:
            j -= 1
        if i >= j:
            break
        a[i], a[j] = a[j], a[i]
    quicksort(a, lo, j)
    quicksort(a, j + 1, hi)

a = [rnd() for _ in range(N)]
quicksort(a, 0, N - 1)
print(a[N // 2])
