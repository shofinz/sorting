# PSEUDOCODE SELECTION SORT

## DEKLARASI:

data = [9, 8, 10, 6, 7, 4, 2, 3, 1, 5]

n = 10

i, j, indeks_terkecil, temp : integer

mulai, selesai : clock

waktu : real

memori : resource_usage

## DESKRIPSI:
1. Tampilkan ukuran dataset (n)
2. Tampilkan data sebelum diurutkan
```
FOR i = 0 TO n-1 DO
    Tampilkan data[i]
END FOR
```
3. Catat waktu mulai menggunakan `clock()`
4. Proses Selection Sort
```
FOR i = 0 TO n-2 DO
    indeks_terkecil = i 

    FOR j = i+1 TO n-1 DO
        IF data[j] < data [indeks_terkecil] THEN
            data terkecil = j
        END IF
    END FOR

    temp = data[i]
    data[i] = data[indeks_terkecil]
    data[indeks_terkecil] = temp

END FOR
```
5. Catat waktu selesai menggunakan `clock()`
6. Hitung waktu pengurutan
```
waktu = (selesai-mulai) / CLOCK_PER_SEC
```
7. Ambil informasi penggunaan memori menggunakan `getrusage()`
8. Tampilkan hasil pengurutan
```
FOR i = 0 TO n-1 DO
    Tampilkan data[i]
END FOR
```
9. Tampilkan waktu penggunaan (detik)
10. Tampilkan waktu penggunaan memori (KB)
11. SELESAI


