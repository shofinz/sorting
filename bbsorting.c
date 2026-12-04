#include <stdio.h>

int main(){
    int data[] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
    int n = 10;
    int i, j, nitip;

   printf("ukuran dataset : %d\n", n);
    printf("sebelum diurutkan : ");
    for (i = 0; i < n; i++) {
        printf("%d ", data[i]);
    } 

    for (i = 0 ; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                nitip = data[j];
                data[j] = data[j + 1];
                data[j + 1] = nitip;
            }
        }
    }

     printf("\nsesudah diurutkan : ");
    for (i = 0; i < n; i++){
        printf("%d ", data[i]);
    }

    return 0;
}