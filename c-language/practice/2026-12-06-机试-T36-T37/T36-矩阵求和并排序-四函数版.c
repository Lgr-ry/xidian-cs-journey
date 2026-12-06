/* T36 —— 四函数版（返回值传新的 k，不用指针） */
#include <stdio.h>

#define N 20

int rowSums(int a[][N], int m, int v[], int k)
{
    int i, j, s;
    for (i = 0; i < m; i++) {
        s = 0;
        for (j = 0; j < m; j++) s += a[i][j];
        v[k++] = s;
    }
    return k;
}

int colSums(int a[][N], int m, int v[], int k)
{
    int i, j, s;
    for (j = 0; j < m; j++) {
        s = 0;
        for (i = 0; i < m; i++) s += a[i][j];
        v[k++] = s;
    }
    return k;
}

int mainDiag(int a[][N], int m, int v[], int k)
{
    int i, s = 0;
    for (i = 0; i < m; i++) s += a[i][i];
    v[k++] = s;
    return k;
}

int secDiag(int a[][N], int m, int v[], int k)
{
    int i, s = 0;
    for (i = 0; i < m; i++) s += a[i][m - 1 - i];
    v[k++] = s;
    return k;
}

int main(void)
{
    int a[N][N], v[2 * N + 2];
    int m, i, j, k = 0, t;

    scanf("%d", &m);
    for (i = 0; i < m; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &a[i][j]);

    k = rowSums(a, m, v, k);
    k = colSums(a, m, v, k);
    k = mainDiag(a, m, v, k);
    k = secDiag(a, m, v, k);

    for (i = 0; i < k - 1; i++)
        for (j = 0; j < k - 1 - i; j++)
            if (v[j] < v[j + 1]) { t = v[j]; v[j] = v[j+1]; v[j+1] = t; }

    for (i = 0; i < k; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
