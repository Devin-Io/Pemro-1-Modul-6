jumlah_ruangan = int(input("Masukkan jumlah ruangan: "))

zetsu = []
print(f"\nMasukkan jumlah zetsu putih untuk {jumlah_ruangan} ruangan:")
for i in range(jumlah_ruangan):
    jumlah = int(input(f"Ruangan ke-{i+1}: "))
    zetsu.append(jumlah)

print('_____________________________________________________\n')

print('Dibawah ini adalah jumlah Zetsu Putih setelah membelah diri:')
for i in range(jumlah_ruangan):
    hasil = zetsu[i] * (i + 1)
    print(hasil, end=' ')
