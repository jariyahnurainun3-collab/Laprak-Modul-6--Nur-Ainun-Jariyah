baris, kolom = map(int, input().split())

elemen = []
while len(elemen) < baris * kolom:
    elemen.extend(map(int, input().split()))

for i in range(baris):
    awal = i * kolom
    akhir = awal + kolom
    print(" ".join(map(str, elemen[awal:akhir])))