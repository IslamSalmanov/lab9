def add_item(inventory, item, count):
    # Добавление или увеличение количества товара
    if count <= 0:
        print("Количество должно быть положительным числом.")
        return
    inventory[item] = inventory.get(item, 0) + count
    print(f"Товар '{item}' добавлен. Текущее количество: {inventory[item]}")


def update_item(inventory, item, count):
    # Обновление количества товара
    if item not in inventory:
        print(f"Товар '{item}' не найден в инвентаре.")
        return
    if count < 0:
        print("Количество не может быть отрицательным.")
        return
    inventory[item] = count
    print(f"Количество товара '{item}' обновлено: {inventory[item]}")


def remove_item(inventory, item):
    # Удаление товара
    if item in inventory:
        del inventory[item]
        print(f"Товар '{item}' удалён.")
    else:
        print(f"Товар '{item}' не найден в инвентаре.")


def show_inventory(inventory):
    # Вывод инвентаря
    if not inventory:
        print("Инвентарь пуст.")
        return
    print("\n--- Текущий инвентарь ---")
    for item, count in inventory.items():
        print(f"{item}: {count}")
    print("-------------------------")


def get_int(prompt):
    # Ввод целого числа
    while True:
        try:
            return int(input(prompt))
        except ValueError:
            print("Ошибка: введите целое число.")


inventory = {}

while True:
    print("Выберите действие:")
    print("1 — Добавить товар")
    print("2 — Обновить количество товара")
    print("3 — Удалить товар")
    print("4 — Показать инвентарь")
    print("0 — Выход")

    choice = input("Ваш выбор: ").strip()
    match choice:
        case "1":
            item = input("Введите название товара: ").strip()
            count = get_int("Введите количество: ")
            add_item(inventory, item, count)

        case "2":
            item = input("Введите название товара: ").strip()
            count = get_int("Введите новое количество: ")
            update_item(inventory, item, count)
        case "3":
            item = input("Введите название товара для удаления: ").strip()
            remove_item(inventory, item)
        case "4":
            show_inventory(inventory)
        case "0":
            print("Выход из программы.")
            break
        case _:
            print("Неверный пункт меню, попробуйте снова.")
