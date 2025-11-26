baris = int(input("Masukkan jumlah baris: "))
kolom = int(input("Masukkan jumlah kolom: "))


elemen_input = input("Masukkan elemen matriks (pisahkan dengan koma): ")
elemen = list(map(int, elemen_input.split(',')))

print('_______________________________________________\n')

print('Dibawah ini adalah matriksnya:')
index = 0
for i in range(baris):
    for j in range(kolom):
        print(elemen[index], end=' ')
        index += 1
    print()