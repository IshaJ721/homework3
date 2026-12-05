public class QuickSort {
    static long seed = 42;
    static long rnd() {
        seed = (seed * 1103515245L + 12345L) % 2147483648L;
        return seed;
    }
    static void quicksort(int[] a, int lo, int hi) {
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
    public static void main(String[] args) {
        int N = 2000000;
        int[] a = new int[N];
        for (int i = 0; i < N; i++) a[i] = (int) rnd();
        quicksort(a, 0, N - 1);
        System.out.println(a[N / 2]);
    }
}
