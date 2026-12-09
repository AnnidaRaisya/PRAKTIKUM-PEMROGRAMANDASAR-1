baris, kolom = map(int, input().split())
angka = list(map(int, input().split()))

matriks = []
index = 0
for i in range(baris):
    isi_baris = []
    for j in range(kolom):
        isi_baris.append(angka[index])
        index += 1
    matriks.append(isi_baris)

for i in range(baris):
    for j in range(kolom):
        print(matriks[i][j], end=" ")
    print()