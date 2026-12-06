# Pseudocode Bubble Sort

## Deklarasi:
- data    = [9, 8, 10, 6, 7, 4, 2, 3, 1, 5]
- n       = 10
- i, j, temp      : integer
- mulai, selesai  : clock
- waktu           : real
- memori          : resource_usage

## Deskripsi:
1. MULAI
2. Tampilkan dataset (n)
3. Tampilkan data sebelum diurut
```
FOR i = 0 TO n-1 DO
    Tampilkan data[i]
END FOR
```
4. Mulai pencatatan waktu `clock()`
5. Bubblesort
```
FOR i = 0 TO n - 2 DO
    FOR j = 0 TO n - i - 2 DO
        IF data[j] > data[j + 1] THEN
            nitip ← data[j]
            data[j] ← data[j + 1]
            data[j + 1] ← nitip
        END IF
    END FOR
END FOR
```
6. Berhenti mencatat waktu
7. Hitung waktu eksekusi
```
waktu = (selesai -  mulai) / CLOCK_PER_SEC
```
8. Ambil informasi penggunaan memori `menggunakan getrusage()`
9. Tampilkan hasil pengurutan
```
FOR i = 0 TO n-1 DO
    Tampilkan data[i]
END FOR
```
10. Tampilkan waktu penggunaan (detik)
11. Tampilkan waktu penggunaan memori (KB)
12. SELESAI
