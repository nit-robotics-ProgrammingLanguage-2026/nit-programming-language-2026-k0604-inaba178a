#include <stdio.h>
int main(void)
{
    int form;
    long outp = 0;
    scanf ("%d",&form);
    if (form<0) //負の数が入力された場合
    {
        printf ("NG");
        return 0;
    }
    for(int i = 1 ;; i++) //無限ループ
    {
        if (i>form) break; //入力された数より大きくなったらループを抜ける
        if (i%3==0||i%5==0) continue; //3の倍数または5の倍数の場合はスキップ
        outp += i;
    }
    printf ("%ld",outp);
    return 0;
}
