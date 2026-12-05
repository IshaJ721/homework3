public class MergeSort {
    static long seed = 42;
    static long rnd() {
        seed = (seed * 1103515245L + 12345L) % 2147483648L;
        return seed;
    }
    static void mergesort(int[] a, int[] tmp, int lo, int hi) {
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
    public static void main(String[] args) {
        int N = 2000000;
        int[] a = new int[N], tmp = new int[N];
        for (int i = 0; i < N; i++) a[i] = (int) rnd();
        mergesort(a, tmp, 0, N - 1);
        System.out.println(a[N / 2]);
    }
}
