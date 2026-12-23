# Ввод текста
text = input("Введите текст: ").lower().replace(".", " ").split()
# Подсчет слов
words = {}
for word in text:
    words[word] = words.get(word, 0) + 1
# Самое частое слово
maxword = max(words, key=words.get)
# Вывод результата
print(f"Количество каждого слова в тексте: {words}")
print(f"Самое частое слово: {maxword} (Встречается {words[maxword]} раз)")
