def findwords(text1, text2):
    # Поиск общих слов
    set1 = set(text1.lower().split())
    set2 = set(text2.lower().split())
    return set1 & set2


# Ввод текста
text1 = input("Введите первый текст: ")
text2 = input("Введите второй текст: ")

# Вывод результата
obwords = findwords(text1, text2)
print(f"Общие слова: {obwords}")
