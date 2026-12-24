def prost():
    # Бесконечный генератор простых чисел
    n = 2
    while True:
        a = True
        for i in range(2, int(n**0.5) + 1):
            if n % i == 0:
                a = False
                break
        if a:
            yield n
        n += 1


# Вывод первых 20 простых чисел
s = prost()
for _ in range(20):
    print(next(s), end=" ")
print()
