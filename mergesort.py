N = 2000000
seed = 42
def rnd():
    global seed
    seed = (seed * 1103515245 + 12345) % 2147483648
    return seed

def mergesort(a, tmp, lo, hi):
    if lo >= hi:
        return
    mid = (lo + hi) // 2
    mergesort(a, tmp, lo, mid)
    mergesort(a, tmp, mid + 1, hi)
    i, j, k = lo, mid + 1, lo
    while i <= mid and j <= hi:
        if a[i] <= a[j]:
            tmp[k] = a[i]
            i += 1
        else:
            tmp[k] = a[j]
            j += 1
        k += 1
    while i <= mid:
        tmp[k] = a[i]
        i += 1
        k += 1
    while j <= hi:
        tmp[k] = a[j]
        j += 1
        k += 1
    for k in range(lo, hi + 1):
        a[k] = tmp[k]

a = [rnd() for _ in range(N)]
tmp = [0] * N
mergesort(a, tmp, 0, N - 1)
print(a[N // 2])
