baris, kolom = map(int, input().split())
elemen = list(map(int, input().split()))

for i in range(baris):
    awal = i * kolom
    akhir = awal + kolom
    print(*elemen[awal:akhir])
