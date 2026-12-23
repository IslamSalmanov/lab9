# Бексонечный генератор чисел Фиббоначи
def fibb():
    a, b = 0, 1
    while True:
        yield a
        a, b = b, a + b


# Использование генератора
a = fibb()
# Вывод 10 первых чисел Фиббоначи
for i in range(10):
    print(next(a), end=" ")
print()
