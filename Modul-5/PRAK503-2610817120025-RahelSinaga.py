def maksimal(a, b):
    return a if a > b else b

def minimal(a, b):
    return a if a < b else b

n = int(input())
data = list(map(int, input().split()))

maks = -100000
minim = 100000
for nilai in data:
    maks = maksimal(maks, nilai)
    minim = minimal(minim, nilai)

print(maks, minim)