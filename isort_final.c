#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

int main() {
  int data[] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
  int n = 10;
  int i, j, sementara;
  clock_t mulai, selesai;
  double waktu;
  struct rusage memori;

  printf("Ukuran Dataset: %d\n", n);
  printf("Sebelum diurutkan: ");
  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }
  mulai = clock();

  //proses insertion sort
  for (i = 1; i < n; i++) {
    sementara = data[i];
    j = i - 1;
    while (j >= 0 && data[j] > sementara) {
      data[j + 1] = data[j];
      j--;
    }
    data[j + 1] = sementara;
  }
  selesai = clock();
  waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;
  getrusage(RUSAGE_SELF, &memori);

  printf("\nSesudah diurutkan: ");
  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }

  printf("\nWaktu Pengurutan: %.6f detik\n", waktu);
  printf("Penggunaan memori: %ld KB\n", memori.ru_maxrss);
  return 0;

}
