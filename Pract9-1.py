import string

text = input("Введите текст: ")

# Приведение к нижнему регистру и удаление знаков пунктуации
clean_text = text.lower().translate(str.maketrans("", "", string.punctuation))

# Разбивание слов на множества
unique_words = set(clean_text.split())

print("Количество уникальных слов:", len(unique_words))
