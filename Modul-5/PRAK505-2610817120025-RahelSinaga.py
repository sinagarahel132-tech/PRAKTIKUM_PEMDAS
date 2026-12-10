def Biodata(tahun_lahir, nama, asal):
    tahun_sekarang = 2026
    umur = tahun_sekarang - tahun_lahir
    print("Perkenalkan Nama Saya :", nama)
    print("Umur Saya :", umur)
    print("Saya Adalah Angkatan :", tahun_sekarang)
    print("Asal Saya dari :", asal)

tahunLahir = int(input())
nama = input().strip()
asal = input().strip()
Biodata(tahunLahir, nama, asal)