#include <stdio.h>
int giaithuamang(int a[],int n)
{
    int gt = 1;
    for (int i = 1; i <= n; i++)
    {
        gt *= i;
    }
    return gt;
}
int main()
{
    int a[100], n;
    printf("nhap vao so de tinh giai thua : ");
    scanf("%d", &n);
    printf("giai thua cua %d la %d ", n, giaithuamang(a, n));

    return 0;
}