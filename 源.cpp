#include <stdio.h>
#include <windows.h>
#include <math.h>

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {
    int i, j;
    double x, y;
    int color = 12; // 红色

    for (i = 15; i >= -15; i--) {
        for (j = -30; j <= 30; j++) {
            x
                = j * 0.05;
            y
                = i * 0.1;

            // 爱心方程
            double result = pow(x * x + y * y - 1, 3) - x * x * pow(y, 3);

            if (result <= 0) {
                setColor(color);
                printf("*");
                color
                    ++;
                if (color > 15) color = 12; // 在红色系中循环
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
        Sleep(100); // 每行延迟，产生动画效果
    }

    setColor(7); // 恢复默认颜色
    return 0;
}