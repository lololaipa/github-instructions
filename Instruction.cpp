#include <iostream>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    cout << "=============================================\n";
    cout << "        ДОВІДНИК З ОСНОВНИХ КОМАНД GIT\n";
    cout << "=============================================\n\n";

    cout << "1. Перевірити версію Git:\n";
    cout << "   git --version\n\n";

    cout << "2. Налаштувати ім'я користувача:\n";
    cout << "   git config --global user.name \"Ваше Ім'я\"\n\n";

    cout << "3. Налаштувати електронну пошту:\n";
    cout << "   git config --global user.email \"email@example.com\"\n\n";

    cout << "4. Створити локальний репозиторій:\n";
    cout << "   git init\n\n";

    cout << "5. Перевірити стан репозиторію:\n";
    cout << "   git status\n\n";

    cout << "6. Додати всі файли:\n";
    cout << "   git add .\n\n";

    cout << "7. Створити перший коміт:\n";
    cout << "   git commit -m \"First commit\"\n\n";

    cout << "8. Переглянути історію комітів:\n";
    cout << "   git log\n\n";

    cout << "9. Переглянути віддалені репозиторії:\n";
    cout << "   git remote -v\n\n";

    cout << "10. Завантажити зміни на GitHub:\n";
    cout << "    git push origin main\n\n";

    cout << "=============================================\n";
    cout << "ПОКРОКОВА ІНСТРУКЦІЯ\n";
    cout << "=============================================\n\n";

    cout << "1. Створіть новий репозиторій на GitHub.\n";
    cout << "2. Відкрийте Git Bash у папці з проєктом.\n";
    cout << "3. Ініціалізуйте Git:\n";
    cout << "   git init\n\n";

    cout << "4. Додайте всі файли:\n";
    cout << "   git add .\n\n";

    cout << "5. Створіть коміт:\n";
    cout << "   git commit -m \"First commit\"\n\n";

    cout << "6. Перейменуйте основну гілку:\n";
    cout << "   git branch -M main\n\n";

    cout << "7. Підключіть віддалений репозиторій:\n";
    cout << "   git remote add origin https://github.com/USERNAME/REPOSITORY.git\n\n";

    cout << "8. Завантажте проєкт на GitHub:\n";
    cout << "   git push -u origin main\n\n";

    cout << "=============================================\n";
    cout << "Корисні команди:\n\n";

    cout << "git clone <URL>      - клонувати репозиторій\n";
    cout << "git pull             - отримати останні зміни\n";
    cout << "git push             - відправити зміни\n";
    cout << "git status           - перевірити стан файлів\n";
    cout << "git add .            - додати всі файли\n";
    cout << "git commit -m \"msg\" - створити коміт\n";
    cout << "git log              - історія комітів\n";
    cout << "git branch           - список гілок\n";
    cout << "git checkout <name>  - перейти на іншу гілку\n";
    cout << "git merge <branch>   - об'єднати гілки\n\n";


    return 0;
}