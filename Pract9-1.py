# Ввод количество IP-адресов
n = int(input("Введите количество IP-адресов: "))
ips = []
# Ввод IP-адресов
for i in range(n):
    ip = input("Введите IP-адрес: ")
    ips.append(ip)
# Удаление дубликатов
unips = set(ips)
# Сортировка
sortips = sorted(unips, key=lambda ip: tuple(map(int, ip.split("."))))
# Вывод отсортированных уникальных IP-адресов
print("Уникальные IP:")
for ip in sortips:
    print(ip)
