n = int(input())

zetsu = list(map(int, input().split()))

hasil = []
for i in range(n):
    label = i + 1
    hasil.append(str(zetsu[i] * label))

print(" ".join(hasil))