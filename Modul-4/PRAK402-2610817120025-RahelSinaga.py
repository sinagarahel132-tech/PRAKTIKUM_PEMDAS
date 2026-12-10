batas = int(input())

# Baris 1: Bilangan ganjil dari 1 sampai batas
for i in range(1, batas + 1, 2):
    print(i, end=" ")
print()

# Baris 2: Bilangan genap dari batas sampai 2 secara terbalik
start_genap = batas if batas % 2 == 0 else batas - 1
for i in range(start_genap, 1, -2):
    print(i, end=" ")
print()