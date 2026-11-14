#include <stdio.h>
int main()
{
    int a, b;
    char c;
    printf("输入算式：");
    scanf("%d%c%d", &a, &c, &b);
    if (c == '+')
        printf("%d", a + b);
    else if (c == '-')
        printf("%d", a - b);
    else if (c == '*')
        printf("%d", a * b);
    else if (c == '/')
    {
        if (b == 0)
            printf("除数不能为0");
        else
            printf("%.2f", (double)a / b);
    }
    else
        printf("运算符错误");
    return 0;
}