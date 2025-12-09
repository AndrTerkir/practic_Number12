#include <iostream>
using namespace std;
int main() {
	setlocale(0, "");
	int n = 1;
	int h = 3;
	int p = 0;
	int b;
	char Variant;
	string o;
	string j = "user";
	while (n != 2) {
		cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
		cout << "1. Начать игру" << endl << "2. Настройки" << endl << "3. Правила" << endl << "4. Выйти" << endl;
		cin >> n;

		system("cls");

		switch (n) {
		case 1: {
			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[1] Вопрос: Системный язык программирования ?" << endl;
			cout << "[A] Python" << "  [B] С#" << endl;
			cout << "[C] Ruby" << "    [D] C++" << endl;
			cin >> Variant;
			if (Variant == 'D')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[2] Вопрос: Когда была прината конституция РФ ?" << endl;
			cout << "[A] 1991" << "  [B] 1996" << endl;
			cout << "[C] 1993" << "    [D] 2000" << endl;
			cin >> Variant;
			if (Variant == 'С')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[3] Вопрос: Какой язык программирования используется в Unity ?" << endl;
			cout << "[A] C#" << "  [B] C++" << endl;
			cout << "[C] RUST" << "    [D] C" << endl;
			cin >> Variant;
			if (Variant == 'A')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[4] Вопрос: В каком году вышла Half-Life ?" << endl;
			cout << "[A] 1991" << "  [B] 2007" << endl;
			cout << "[C] 1993" << "    [D] 1998" << endl;
			cin >> Variant;
			if (Variant == 'D')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[5] Вопрос: В каком году вышел C++ ?" << endl;
			cout << "[A] 1985" << "  [B] 1994" << endl;
			cout << "[C] 1991" << "    [D] 2005" << endl;
			cin >> Variant;
			if (Variant == 'A')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[6] Вопрос: В каком году вышел Steam ?" << endl;
			cout << "[A] 1997" << "  [B] 2001" << endl;
			cout << "[C] 1999" << "    [D] 2003" << endl;
			cin >> Variant;
			if (Variant == 'D')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[7] Вопрос: В каком году развалился СССР ?" << endl;
			cout << "[A] 1990" << "  [B] 1993" << endl;
			cout << "[C] 1991" << "    [D] 1996" << endl;
			cin >> Variant;
			if (Variant == 'C')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[8] Вопрос: Когда вышел GutHub ?" << endl;
			cout << "[A] 1998" << "  [B] 2008" << endl;
			cout << "[C] 1994" << "    [D] 2007" << endl;
			cin >> Variant;
			if (Variant == 'B')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			if (p == 8)
			{
				p = 0;
				cout << "Вы победили" << endl;
				break;
			}
			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[9] Вопрос: Когда появился Google ?" << endl;
			cout << "[A] 1991" << "  [B] 2000" << endl;
			cout << "[C] 1998" << "    [D] 2001" << endl;
			cin >> Variant;
			if (Variant == 'C')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[10] Вопрос: Когда вышла Windows XP ?" << endl;
			cout << "[A] 2001" << "  [B] 1996" << endl;
			cout << "[C] 1998" << "    [D] 2003" << endl;
			cin >> Variant;
			if (Variant == 'A')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");

			cout << "[+] Игрок: " << j << "|Жизни:" << h << "|Очки:" << p << endl;
			cout << "[11] Вопрос: В каком году вышла Dota 2 ?" << endl;
			cout << "[A] 1998" << "  [B] 2012" << endl;
			cout << "[C] 2006" << "    [D] 2013" << endl;
			cin >> Variant;
			if (Variant == 'D')
			{
				p = p + 1;
			}
			else
			{
				h = h - 1;
			}
			system("cls");
			break;
		}
		case 2: {
			cout << "Изменить имя: ";
			cin >> j;
			system("cls");

			break;
		}
		case 3: {
			cout << "Игрок получает очки за правильный ответ на вопрос;" << endl;
			cout << "Игрок проходит дальше за правильный ответ;" << endl;
			cout << "Игрок теряет жизнь при неправильном ответе." << endl;
			cout << "1. Выйти в главное меню" << endl;
			cin >> b;
			if (b == 1) {
				system("cls");
				break;
			}
		}
		case 4: {
			system("cls");
			return 0;
		}
		}



	}
}
