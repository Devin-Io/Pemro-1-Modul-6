n = int(input("Masukkan ordo matriks (n x n): "))

print("\nMasukkan elemen Matriks A:")
matriks_A = []
for i in range(n):
    baris = []
    for j in range(n):
        angka = int(input(f"A[{i+1}][{j+1}]: "))
        baris.append(angka)
    matriks_A.append(baris)

print("\nMasukkan elemen Matriks B:")
matriks_B = []
for i in range(n):
    baris = []
    for j in range(n):
        angka = int(input(f"B[{i+1}][{j+1}]: "))
        baris.append(angka)
    matriks_B.append(baris)

print('_____________________________________________________\n')

hasil = []
for i in range(n):
    baris = []
    for j in range(n):
        total = 0
        for k in range(n):
            total += matriks_A[i][k] * matriks_B[k][j]
        baris.append(total)
    hasil.append(baris)

print('Dibawah ini adalah hasil Matriks A x B:')
for baris in hasil:
    for angka in baris:
        print(angka, end=' ')
    print()

