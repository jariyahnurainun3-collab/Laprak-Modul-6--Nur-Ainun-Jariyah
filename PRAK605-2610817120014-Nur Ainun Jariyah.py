import sys


def baca_angka(jumlah):
    hasil = []
    while len(hasil) < jumlah:
        baris = sys.stdin.readline()
        if not baris:
            break
        for token in baris.split():
            try:
                hasil.append(int(token))
                if len(hasil) == jumlah:
                    break
            except ValueError:
                continue
    return hasil


def main():
    n_list = baca_angka(1)
    if not n_list:
        return
    n = n_list[0]

    total = n * n
    a_flat = baca_angka(total)
    b_flat = baca_angka(total)

    A = [a_flat[i * n:(i + 1) * n] for i in range(n)]
    B = [b_flat[i * n:(i + 1) * n] for i in range(n)]

    print("Matriks AXB")
    for i in range(n):
        baris_hasil = []
        for j in range(n):
            nilai = 0
            for k in range(n):
                nilai += A[i][k] * B[k][j]
            baris_hasil.append(str(nilai))
        print(" ".join(baris_hasil))


if __name__ == "__main__":
    main()