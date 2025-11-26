kode = input("Masukkan kode milik Shikamaru: ")
pesan = input("Masukkan pesan yang diterima: ")
hasil = ""
countStar = 0
countHashtag = 0

panjangMin = min(len(kode), len(pesan))
for i in range(panjangMin):
    if kode[i] == pesan[i]:
        hasil += "*"
        countStar += 1
    else:
        hasil += "#"
        countHashtag += 1

print(hasil)
print("* =", countStar)
print("# =", countHashtag)

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    if countStar >= countHashtag:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")
