/* T37 —— 拆成"偶数数组 + 奇数数组"，三个函数，全部用指针传参 */
#include <stdio.h>

/* 拆成两组；两个个数通过指针带回 */
void split(int *a, int n, int *ev, int *od, int *ne, int *no)
{
    int i;
    *ne = 0;
    *no = 0;
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            ev[(*ne)++] = a[i];
        else
            od[(*no)++] = a[i];
    }
}

/* 原地降序排序 */
void sortDesc(int *v, int n)
{
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (v[j] < v[j + 1]) {
                t = v[j]; v[j] = v[j + 1]; v[j + 1] = t;
            }
}

/* 打印数组 */
void printAll(int *v, int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", v[i]);
}

int main(void)
{
    int a[105], ev[105], od[105];
    int n, i, ne, no;

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    split(a, n, ev, od, &ne, &no);
    sortDesc(ev, ne);
    sortDesc(od, no);

    printAll(ev, ne);
    printAll(od, no);
    printf("\n");
    return 0;
}
