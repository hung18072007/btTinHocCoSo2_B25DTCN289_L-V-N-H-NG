#include <stdio.h>
int main() {
    float num, sum = 0;
    int count = 0;
    printf("Nhap cac so (nhap 0 de ket thuc):\n");
    do {
        scanf("%f", &num);
        if (num != 0) {
            sum += num;
            count++;
        }
    } while (num != 0);

    if (count > 0)
        printf("Tong = %.2f, Trung binh = %.2f\n", sum, sum / count);
    else
        printf("Khong co so nao duoc nhap.\n");

    return 0;
}

