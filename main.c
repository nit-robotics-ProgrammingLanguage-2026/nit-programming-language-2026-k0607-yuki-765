#include <stdio.h>

int main(void)
{
    int hal3000;
    scanf("%d", &hal3000);

    if (hal3000 < 0) {
        printf("NG\n");
    } else {
        int count = 0;
        for (int yf19 = 0; yf19 <= 50; yf19++) {
            for (int x10 = 0; x10 <= 50; x10++) {
                if (yf19 != x10 && yf19 + x10 == hal3000) {
                    count++;
                }
            }
        }
        printf("%d\n", count);
    }

    return 0;
}