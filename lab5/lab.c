#include <stdio.h>
int main()
{
    int a;
    int b, c, d;
    for (a = 100; a <= 999; a++)   //循环3位数
    {
        b = a / 100;             //取百位
        c = (a / 10) % 10;      //取十位
        d = a % 10;            //取个位
        if (b * b * b + c * c * c + d * d * d == a) //判断是不是水仙花数
        {
            printf("%d\n", a);
        }
    }
    return 0;
}