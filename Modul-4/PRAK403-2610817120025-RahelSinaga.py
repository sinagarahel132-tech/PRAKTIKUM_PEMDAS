data = list(map(int, input().split()))


gabung = False
if len(data) == 1:
    teks = str(data[0])
    if len(teks) != 2:
        print("Masukkan satu angka dua digit atau dua angka")
        raise SystemExit
    angka1 = int(teks[0])
    angka2 = int(teks[1])
    gabung = True
elif len(data) >= 2:
    angka1, angka2 = data[0], data[1]
else:
    raise SystemExit

hasil = []
for langkah in range(abs(angka1 - angka2) + 1):
    if angka1 < angka2:
        kiri = angka1 + langkah
        kanan = angka2 - langkah
    else:
        kiri = angka1 - langkah
        kanan = angka2 + langkah

    if gabung:
        hasil.append(f"{kiri}{kanan}")
    else:
        hasil.append(f"{kiri} {kanan}")

print(("-" if gabung else " - ").join(hasil))