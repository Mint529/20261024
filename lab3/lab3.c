#include <stdio.h>
int main() {
    int score;
    printf("请输入百分制成绩: ");
    scanf("%d", &score);
    if (score < 0 || score > 100) {
        printf("输入的成绩不合法\n");
    }
    else if (score >= 90) {       
        printf("成绩等级: A\n");
    }
    else if (score >= 80) {       
        printf("成绩等级: B\n");
    }
    else if (score >= 70) {
        printf("成绩等级: C\n");
    }
    else if (score >= 60) {
        printf("成绩等级: D\n");
    }
    else {                        
        printf("成绩等级: E\n");
    }

    return 0;
}