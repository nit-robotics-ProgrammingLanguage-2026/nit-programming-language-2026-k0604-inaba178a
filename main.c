#include <stdio.h>
int main(void)
{
    int form;
    long sum = 0;
    scanf ("%d",&form);
    if (form<0) //負の数が入力された場合
    {
        printf ("NG");
        return 0;
    }
    for(int outp = 1 ;; outp++) //無限ループ
    {
        if (outp>form) break; //入力された数より大きくなったらループを抜ける
        if (outp%3==0||outp%5==0) continue; //3の倍数または5の倍数の場合はスキップ
        sum += outp;
    }
    printf ("%ld",sum);
    return 0;
}
