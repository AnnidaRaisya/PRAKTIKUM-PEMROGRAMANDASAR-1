n = int(input())

input() 
A = []
for i in range(n):
    A.append(list(map(int, input().split())))

input()  
B = []
for i in range(n):
    B.append(list(map(int, input().split())))

hasil = []
for i in range(n):
    isi_baris = []
    for j in range(n):
        jumlah = 0
        for k in range(n):
            jumlah += A[i][k] * B[k][j]
        isi_baris.append(jumlah)
    hasil.append(isi_baris)

print("Matriks AXB")
for i in range(n):
    for j in range(n):
        print(hasil[i][j], end=" ")
    print()