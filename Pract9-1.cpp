#include <iostream>
#include <sstream>
#include <string>
#include <unordered_set>
#include <algorithm>
#include <cwctype>  // Для iswpunct и towlower
#include <io.h>     // Для _setmode (Windows)
#include <fcntl.h>  // Для _O_U16TEXT (Windows)
#include <windows.h> // Для SetConsoleOutputCP (Windows)

using namespace std;

// Перевод в нижний регистр без использования
wchar_t toLowerUnicode(wchar_t c) {
    if (c >= L'А' && c <= L'Я') {
        return c + (L'а' - L'А'); // Сдвиг для русских букв А–Я
    }
    if (c == L'Ё') {
        return L'ё';
    }
    return towlower(c); // Для латиницы A–Z
}

int main() {
    // Настраиваем только ВЫВОД консоли на UTF-8 (для обычного cout)
    SetConsoleOutputCP(CP_UTF8);
    // Настраиваем только ВВОД консоли на UTF-16 (для корректного чтения кириллицы через wcin)
    _setmode(_fileno(stdin), _O_U16TEXT);

    wstring text;
    cout << "Введите текст: ";
    getline(wcin, text);
    text.erase(remove_if(text.begin(), text.end(), ::iswpunct), text.end());
    transform(text.begin(), text.end(), text.begin(), toLowerUnicode);

    unordered_set<wstring> unwords;
    wstringstream ss(text);
    wstring word;

    // Список знаков препинания, которые нужно отбросить
    wstring punct = L".,!?;:()\"'-";

    while (ss >> word) {
        wstring clword;
        for (wchar_t c : word) {
            // Если символ НЕ найден в строке со знаками препинания — оставляем его
            if (punct.find(c) == wstring::npos) {
                clword += c;
            }
        }
        if (!clword.empty()) {
            unwords.insert(clword);
        }
    }

    cout << "Количество уникальных слов: " << unwords.size() << "\n";
    return 0;
}