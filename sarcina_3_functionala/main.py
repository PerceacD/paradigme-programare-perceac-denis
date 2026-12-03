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
    print("1. Сумма обратных квадратов")
    n = int(input("Введите N: "))

    patrate = lista_patratelor(n)
    suma = suma_inverselor_patratelor(patrate)

    slagaeme = tuple(map(lambda x: f"1/{x}", patrate))

    print("Полные квадраты:", ", ".join(map(str, patrate)) if patrate else "нет")
    print("Слагаемые:", " + ".join(slagaeme) if slagaeme else "0")
    print(f"S({n}) = {suma:.6f}")

    print("\n2. Возведение в степень")
    x = float(input("Введите основание x: "))
    stepen = int(input("Введите показатель степени n: "))

    print(f"{x}^{stepen} = {putere(x, stepen)}")

if __name__ == "__main__":
    main()