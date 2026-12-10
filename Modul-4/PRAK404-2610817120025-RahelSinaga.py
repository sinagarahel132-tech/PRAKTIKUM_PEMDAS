while True:
    print("Pilih program")
    print("1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")

    pilihan = int(input("Masukkan Pilihan : "))

    if pilihan == 5:
        print("Terimakasih, telah menggunakan kalkulator Rahel Sinaga")
        break
    elif pilihan < 1 or pilihan > 5:
        print("Input anda salah, silahkan coba lagi")
        continue

    nilai1 = float(input("Masukkan nilai pertama : "))
    nilai2 = float(input("Masukkan nilai kedua : "))

    if pilihan == 1:
        operasi = "penjumlahan"
        hasil = nilai1 + nilai2
    elif pilihan == 2:
        operasi = "pengurangan"
        hasil = nilai1 - nilai2
    elif pilihan == 3:
        operasi = "perkalian"
        hasil = nilai1 * nilai2
    else:
        operasi = "pembagian"
        if nilai2 == 0:
            print("Pembagian dengan nol tidak dapat dilakukan")
            continue
        hasil = nilai1 / nilai2

    print(f"Hasil {operasi} antara {nilai1:.2f} dengan {nilai2:.2f} adalah {hasil:.2f}")