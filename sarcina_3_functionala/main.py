from functools import reduce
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

def lista_patratelor(n):
    if n < 1:
        return ()
    return tuple(filter(este_patrat_perfect, creeaza_lista(n)))

def suma_inverselor_patratelor(patrate):
    inverse = map(lambda x: 1.0 / x, patrate)
    return reduce(lambda acc, val: acc + val, inverse, 0.0)

def main():
    patrate = lista_patratelor(16)
    print("Квадраты до 16:", patrate)
    print("S(16) =", f"{suma_inverselor_patratelor(patrate):.6f}")
    print("2^4 =", f"{putere(2, 4)}")

if __name__ == "__main__":
    main()