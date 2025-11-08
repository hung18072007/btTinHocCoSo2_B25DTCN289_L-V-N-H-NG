#include <stdio.h>

int main() {
    int n, i, num, sum = 0;
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", &num);
        if (num % 2 != 0)
            sum += num;
    }
    printf("Tong cac so le trong day la: %d\n", sum);
    return 0;
}

