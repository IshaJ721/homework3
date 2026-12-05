public class MatMul {
    static long seed = 42;
    static long rnd() {
        seed = (seed * 1103515245L + 12345L) % 2147483648L;
        return seed;
    }
    public static void main(String[] args) {
        int N = 400;
        long[][] A = new long[N][N], B = new long[N][N], C = new long[N][N];
        for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) A[i][j] = rnd() % 10;
        for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) B[i][j] = rnd() % 10;
        for (int i = 0; i < N; i++)
            for (int k = 0; k < N; k++) {
                long a = A[i][k];
                for (int j = 0; j < N; j++) C[i][j] += a * B[k][j];
            }
        long total = 0;
        for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) total += C[i][j];
        System.out.println(total);
    }
}
