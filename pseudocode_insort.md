# PSEUDOCODE INSERTION SORT

## DEKLARASI
- data            = [9, 8, 10, 6, 7, 4, 2, 3, 1, 5]
- n               = 10
- i, j            = interger
- sementara       = interger
- mulai, selesai  = clock_t
- waktu           = double
- memori          = resource_usage

## DESKRIPSI
1. MULAI
2. Tampilkan ukuran dataset (n)
3. Tapilkan data sebelum diurutkan
```
FOR i = 0 TO n-1 DO
  Tampilkan data[i]
END FOR
```
4. Catat waktu mulai menggunakan `clock()`
5. Insertion
```
FOR i = 1 TO n-1 DO
  sementara = data[i]
  j = i-1
  WHILE j >= 0 AND data[j] > sementara DO
    data[j+1] = data[j]
    j = j - 1
  END WHILE
  data[j+1] = sementara
END FOR
```
6. Catat waktu selesai menggunakan `clock()`
7. Hitung waktu pengurutan
```
waktu = (selesai - mulai) / CLOCKS_PER_SEC
```
8. Ambil informasi penggunaan memori menggunakan `getrusage()`
9. Tampilkan data sesudah diurutkan
```
FOR i = 0 TO n-1 DO
  Tampilkan data[i]
END FOR
```
10. Tampilkan waktu pengurutan (detik)
11. Tampilkan penggunaan memori (KB)
12. SELESAI
