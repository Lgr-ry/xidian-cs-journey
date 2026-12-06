/* T36 矩阵元素求和并排序 —— 单函数版（考试当场写法） */
#include <stdio.h>

int main(void)
{
    int a[20][20], v[50];
    int m, i, j, k = 0, s, t;

    scanf("%d", &m);
    for (i = 0; i < m; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < m; i++) { s = 0; for (j = 0; j < m; j++) s += a[i][j]; v[k++] = s; }
    for (j = 0; j < m; j++) { s = 0; for (i = 0; i < m; i++) s += a[i][j]; v[k++] = s; }

    s = 0;
    for (i = 0; i < m; i++) s += a[i][i];
    v[k++] = s;

    s = 0;
    for (i = 0; i < m; i++) s += a[i][m - 1 - i];
    v[k++] = s;

    for (i = 0; i < k - 1; i++)
        for (j = 0; j < k - 1 - i; j++)
            if (v[j] < v[j + 1]) { t = v[j]; v[j] = v[j+1]; v[j+1] = t; }

    for (i = 0; i < k; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
