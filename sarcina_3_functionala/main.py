import math


def creeaza_lista(n):
    if n == 0:
        return ()
    return creeaza_lista(n - 1) + (n,)


def este_patrat_perfect(x):
    if x < 1:
        return False
    radacina = math.isqrt(x)
    return radacina * radacina == x


def putere(x, n):
    if n == 0:
        return 1
    return x * putere(x, n - 1)


def main():
    print("creeaza_lista(5) =", creeaza_lista(5))
    print("putere(2, 5) =", putere(2, 5))
    print("este_patrat_perfect(9) =", este_patrat_perfect(9))
    print("este_patrat_perfect(10) =", este_patrat_perfect(10))


if __name__ == "__main__":
    main()