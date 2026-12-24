def batch_generator(iterable, size):
    # Разбиение на батчи
    if size <= 0:
        raise ValueError("Размер батча должен быть больше 0")
    batch = []
    for item in iterable:
        batch.append(item)
        if len(batch) == size:
            yield batch
            batch = []
    if batch:
        yield batch


# Запуск и вывод результата
n = int(input("Введите количество элементов списка: "))
nums = []
for i in range(n):
    a = int(input("Введите элемент: "))
    nums.append(a)
raz = int(input("Ведите размер разбиения: "))
for b in batch_generator(nums, raz):
    print(b)
