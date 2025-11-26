n1 = int(input("Masukkan jumlah elemen baris pertama: "))
n2 = int(input("Masukkan jumlah elemen baris kedua: "))

if n1 != n2:
    print('\nJumlah tidak sama')
else:
    baris1 = []
    print(f"\nMasukkan {n1} elemen untuk baris pertama:")
    for i in range(n1):
        angka = int(input(f"Baris 1 - elemen ke-{i+1}: "))
        baris1.append(angka)

    baris2 = []
    print(f"\nMasukkan {n2} elemen untuk baris kedua:")
    for i in range(n2):
        angka = int(input(f"Baris 2 - elemen ke-{i+1}: "))
        baris2.append(angka)

    print('_______________________________________________\n')

    print('Di bawah ini adalah hasil perkalian baris 1 dan baris 2:')
    for i in range(n1):
        print(baris1[i] * baris2[i], end=' ')
