n = int(input())
kelipatan = int(input())

total = 0
for baris in range(1, n + 1):
    jumlah_baris = 0
    bagian = []

    # Setiap baris menjumlahkan kelipatan dari nomor baris sampai 1.
    for angka in range(baris, 0, -1):
        bagian.append(f"({angka} * {kelipatan})")
        jumlah_baris += angka * kelipatan

    print(" + ".join(bagian) + f" = {jumlah_baris}")
    total += jumlah_baris

print(total)

