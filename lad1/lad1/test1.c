#include <stdio.h>
int main()
{
    double r, c, s;
    const double PI = 3.14; // 定义圆周率

    printf("请输入圆的半径: ");
    scanf("%lf", &r);
    c = 2 * PI * r;
    s = PI * r * r;
    printf("圆的周长为: %.2f\n", c);
    printf("圆的面积为: %.2f\n", s);

    return 0;
}