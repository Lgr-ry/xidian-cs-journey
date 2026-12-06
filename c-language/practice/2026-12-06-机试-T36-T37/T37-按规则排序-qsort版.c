/* T37 —— qsort + 自定义比较函数 */
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *p, const void *q)
{
    int x = *(int *)p, y = *(int *)q;
    int ex = (x % 2 == 0), ey = (y % 2 == 0);

    if (ex != ey) return ey - ex;    /* 偶数排前面 */
    return y - x;                     /* 同类按从大到小 */
}

int main(void)
{
    int n, i, a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    qsort(a, n, sizeof(int), cmp);

    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
