#include <stdio.h>
int main(void)
{
    int a;
    long s = 0;
    scanf ("%d",&a);
    if (a<0) //負の数が入力された場合
    {
        printf ("NG");
        return 0;
    }
    for(int i = 1 ;; i++) //無限ループ
    {
        if (i>a) break; //入力された数より大きくなったらループを抜ける
        if (i%3==0||i%5==0) continue; //3の倍数または5の倍数の場合はスキップ
        s += i;
    }
    printf ("%ld",s);
    return 0;
}
