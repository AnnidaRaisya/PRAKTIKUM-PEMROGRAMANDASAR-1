import math

putaran = 5
jarak = 14
keliling = jarak / putaran
JariJari = keliling / (2 * math.pi)

print("Diketahui :")
print(f"Pak Dengklek mengelilingi taman = {putaran} Putaran")
print(f"Jarak tempuh Pak Dengklek = {jarak} Kilometer\n")
print("Jawaban :")
print(f"Jari-jari taman yang dikelilingi Pak Dengklek adalah {JariJari:.2f} Kilometer")