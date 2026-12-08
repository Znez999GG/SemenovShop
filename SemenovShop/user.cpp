#include "user.hpp"


size_t userSize = 3;
size_t currentId = 2;
std::wstring CurrentStatus;

std::wstring* LoginArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2"};
std::wstring* PassArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2" };
std::wstring* StatusArr = new std::wstring[userSize]{ L"SuperAdmin", L"Admin", L"User" };
size_t* userId = new size_t[userSize] {0, 1, 2};
double* salesArr = new double[userSize] {};
double* fineArr = new double[userSize] {};


size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 16;
size_t minPass = 8;

bool isSetCreated = false;

std::unordered_set<wchar_t> LoginSymbols;
std::unordered_set<wchar_t> PassSymbols;


void ShowUsers(int mode)
{
	if (mode == 0)
	{
		system("cls");
		

		std::wcout << L"ID\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass) << L"Пароль\t\t"
			<< std::setw(StatusArr[0].size() + 2) << L"Роль\t\t" << L"Продажи\t\t" << L"Штрафы\n\n";
		
		for (size_t i = 0; i < userSize; i++)
		{
			std::wcout << userId[i] << L"\t" << std::left << std::setw(maxLogin) << LoginArr[i] << L"\t"
				<< std::setw(maxPass) << PassArr[i] << L"\t" << std::setw(StatusArr[0].size() + 2)
				<< StatusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i] 
				<< L"\t\t" << fineArr[i] << L"\n";
		}


		std::wcout << L"\n\n";

	}
	if (mode == 1)
	{
		system("cls");


		std::wcout << L"ID\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass) << L"Пароль\t\t"
			<< std::setw(StatusArr[0].size() + 2) << L"Роль\t\t"
			<< L"Продажи\t\t" << L"Штрафы\n\n";

		for (size_t i = 1; i < userSize; i++)
		{
			std::wcout << userId[i] << L"\t" << std::left << std::setw(maxLogin) << LoginArr[i] << L"\t"
				<< std::setw(maxPass) << PassArr[i] << L"\t" << std::setw(StatusArr[0].size() + 2)
				<< StatusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i]
				<< L"\t\t" << fineArr[i] << L"\n";
		}


		std::wcout << L"\n\n";

	}
}

void ChangeAccaunt()
{
	if (!isSetCreated)
	{
		CreateSet();
	}
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\t Редактирование учетных записей\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать премии и штравы сотрудников\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод:\n";
		GetLine(choose);
		if (choose == L"1")
		{
			CreateNewAccaunt();
		}
		else if (choose == L"2")
		{
			ShowUsers();
			system("pause");
		}
		else if (choose == L"3")
		{
			ChangePass();
		}
		else if (choose == L"4")
		{
			ChangeStatus();
		}
		else if (choose == L"5")
		{

		}
		else if (choose == L"6")
		{
			DeleteAccount();
		}
		else if (choose == L"0")
		{
			std::wcout << L"Выход из реестра учетных записей\n\n";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}

	}
}

void CreateNewAccaunt()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;

	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Создайте новый логин \"exit\" для выхода\n";
			GetLine(chooseLogin);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (CheckLogin(chooseLogin))
			{
				break;
			}
		}


	}
	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Создайте новый пароль  \"exit\" для выхода\n";
			GetLine(choosePass);
			if (choosePass == L"exit" || choosePass == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (CheckPass(choosePass))
			{
				break;
			}
		}


	}
	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Введите роль нового пользователя \"exit\" для выхода\n";
			std::wcout << L"1 - Сотрудник\n";
			std::wcout << L"2 - Администратор\n";
			std::wcout << L"Ввод:\n";
			GetLine(choosePass);
			if (choosePass == L"exit" || choosePass == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (choose == L"1")
			{
				chooseStatus = L"User";
				break;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Для подтверждения введите пароль Супер администратора";
				GetLine(choose);
				if (choose == PassArr[0])
				{
					chooseStatus = L"Admin";
					break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}
		}
		

	}
	while (true)
	{
		system("cls");
		std::wcout << "Логин: " << chooseLogin << L"\n";
		std::wcout << "Пароль: " << choosePass << L"\n";
		std::wcout << "Роль: " << chooseStatus << L"\n";
		std::wcout << "Подтвердить? \n1 - да \n 2 - отмена\n Ввод: ";
		GetLine(choose);
		if (choose == L"1")
		{
			std::wcout << L"Создание аккаунта";
			for (size_t i = 0; i < 3; i++)
			{
				Sleep(650);
				std::wcout << L" .";
			}
			Sleep(650);
			ArrPushBack(userId, userSize);
			ArrPushBack(LoginArr, userSize);
			ArrPushBack(PassArr, userSize);
			ArrPushBack(StatusArr, userSize);
			ArrPushBack(fineArr, userSize);
			ArrPushBack(salesArr, userSize);
			userSize++;

			userId[userSize - 1] = userSize - 1;
			LoginArr[userSize - 1] = chooseLogin;
			PassArr[userSize - 1] = choosePass;
			StatusArr[userSize - 1] = choosePass;
			fineArr[userSize - 1] = 0.0;
			salesArr[userSize - 1] = 0.0;

			std::wcout << L"\n\nУчетная запись создана\n\n";
			Sleep(1500);
			break;
		}
		else if (choose == L"2")
		{
			std::wcout << L"Отмена создания учетной записи";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}
	}

}

bool CheckLogin(const std::wstring& login)
{
	if (login.size() < minLogin || login.size() > maxLogin)
	{
		std::wcout << L"Ошибка длинны логина! Доступно от " << minLogin << L" до " 
			<< maxLogin << L" символов\n\n";
		Sleep(1500);
		return false;
	}
	if (!IsNotSame(login, LoginArr, userSize))
	{
		std::wcout << L"Такой пользователь уже существует\n\n";
		Sleep(1500);
		return false;
	}
	int count = 0;
	for (size_t i = 0; i < login.size(); i++)
	{
		if (!LoginSymbols.count(login[i]))
		{
			std::wcout << L"Некорректные символы в логине\nДопустимые символы A-Z, a-z, 0-9";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(login[i]) && count < 5)
		{
			count++;
		}
	}
	if (count >= 4)
	{
		return true;
	}
	else
	{
		std::wcout << L"Слишком мало буквенных символов! Минимум 4 символа верхнего или нижнего регистра!\n\n";
		Sleep(1500);
		return false;
	}
}

bool CheckPass(const std::wstring& pass)
{
	if (pass.size() < minPass || pass.size() > maxPass)
	{
		std::wcout << L"Ошибка длинны Пароля! Доступно от" << minPass << L"ДО"
			<< maxPass << L"символов\n\n";
		Sleep(1500);
		return false;
	}
	int symbolCount = 0, letterCount = 0, letterCapCount = 0, numberCount = 0;
	for (size_t i = 0; i < pass.size(); i++)
	{
		if (!PassSymbols.count(pass[i]))
		{
			std::wcout << L"Некорректные символы в логине\n"
				<< "Допустимые символы A - Z, a - z, 0 - 9 и спец символы\n\n";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(pass[i]) && numberCount < 2)
		{
			numberCount++;
		}
		else if (pass[i] >= L'A' && pass[i] < L'Z' && letterCapCount < 1)
		{
			letterCapCount++;
		}
		else if (pass[i] >= L'a' && pass[i] < L'z' && letterCapCount < 4)
		{
			letterCapCount++;
		}
		else
		{
			symbolCount++;
		}
	}
	if (symbolCount > 0 && letterCount > 3 && letterCapCount && numberCount > 1)
	{
		return true;
	}
	else
	{
		std::wcout << L"Некорректный пароль! Минимальные требования:\n";
		std::wcout << L"Цифры - 2 и более\n";
		std::wcout << L"Нижний регистр букв - 4 и более";
		std::wcout << L"Верхний регистр букв - 1 и более";
		std::wcout << L"Спецыальные символы - 1 и более";
		Sleep(1600);
		return false;
	}

}

void CreateSet()
{
	for (wchar_t i = L'0'; i <= '9'; i++)
	{
		LoginSymbols.insert(i);
	}
	for (wchar_t i = L'A'; i <= 'Z'; i++)
	{
		LoginSymbols.insert(i);
	}
	for (wchar_t i = L'a'; i <= 'z'; i++)
	{
		LoginSymbols.insert(i);
	}
	for (wchar_t i = L'!'; i <= '~'; i++)
	{
		LoginSymbols.insert(i);
	}
	isSetCreated = true;
}

void ChangePass()
{
	std::wstring chooseId, choose, currentPass, newPass, verefyPass;
	int id = 0;
	while (true)
	{
		if (CurrentStatus == L"SuperAdmin")
		{
			ShowUsers(0);
		}
		else if (CurrentStatus == L"Admin")
		{
			ShowUsers(1);
		}
		else
		{
			std::wcerr << L"\n\n_CHAGE_PASS_ACCESS_ERROR_\n\n";
		}
		system("cls");
		ShowUsers();
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены пароля\n\n";
			Sleep(1500);
			return;
		}

		if (CurrentStatus == L"SuperAdmin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 0 || id > userSize - 1)
			{
				Err(); continue;
			}
		}

		else if (CurrentStatus == L"Admin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err(); continue;
			}
		}
		else
		{
			continue;
		}
		system("cls");
		std::wcout << L"Введите старый пароль ";
		GetLine(currentPass);
		std::wcout << L"Введите новый пароль ";
		GetLine(newPass);
		std::wcout << L"Подтвердите новый пароль ";
		GetLine(verefyPass);

		if (currentPass == PassArr[id] && CheckPass(newPass) && newPass == verefyPass)
		{
			while (true)
			{
				system("cls");
				std::wcout << PassArr[id] << L"\t" << PassArr[id] << L" ----> " << newPass << L"\n\n";
				std::wcout << L"Подтвердить?\n1-Да\n2-Нет\n\n Ввод: ";
				GetLine(choose);
				if (choose == L"1")
				{
					std::wcout << L"Успешное изминение пароля\n\n";

					PassArr[id] = newPass;
					Sleep(1500);
					break;

				}
				else if (choose == L"2")
				{
					std::wcout << L"Отмена изминения пароля\n";
					Sleep(1500);
					break;
				}
				else
				{
					Err();
				}
			}
		}
		else
		{
			Err();
		}
	}
}

void ChangeStatus()
{
	std::wstring chooseId, choose, chooseStatus;
	int id = 0;
	while (true)
	{
		if (CurrentStatus != L"SuperAdmin")
		{
			std::wcout << L"У вас недостаточно прав\n\n";
			Sleep(1500);
			return;
		}
		ShowUsers(1);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены роли\n\n";
			Sleep(1500);
			return;
		}
		if (IsNumber(chooseId))
		{
			id == std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err();
			}
			else
			{

				
				while (true)
				{
					system("cls");
					std::wcout << PassArr[id] << L"\t" << StatusArr[id] << L" ----> " << chooseStatus << L"\n\n";
					std::wcout << L"Подтвердить?\n1-Да\n2-Нет\n\n Ввод: ";
					GetLine(choose);
					if (choose == L"1")
					{
						std::wcout << L"Успешное изминение пароля\n\n";

						StatusArr[id] = chooseStatus;
						Sleep(1500);
						break;

					}
					else if (choose == L"2")
					{
						std::wcout << L"Отмена изминения пароля\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}

void DeleteAccount()
{
	std::wstring chooseId, choose, pass, verifyPass;
	int id = 0;

	while (true)
	{
		ShowUsers(1);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		GetLine(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена операции уделаение аккаунта\n\n";
			Sleep(1500);
			return;
		}
		if (IsNumber(chooseId))
		{
			id == std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err();
			}
			else if (CurrentStatus == L"Admin" && StatusArr[id] == L"Admin")
			{
				std::wcout << L"Вы не моежете удалить другого администратора\n\n";
				Sleep(1500);
			}
			else
			{
				while (true)
				{
					std::wcout << L"Подтвердите удаление пользователя: " << LoginArr[id];
					std::wcout << L"\nВведите свой пароль или \exit\ для выхода";
					GetLine(pass);
					if (pass == L"exit" || pass == L"Exit")
					{
						std::wcout << L"Отмена удалиение пользователя\n\n";
						Sleep(1500);
						return;
					}
					std::wcout << L"Повторите пароль: ";
					GetLine(verifyPass);

					if (pass == PassArr[id] && pass == verifyPass)
					{
						std::wcout << L"Удеаление пользователя";
						for (size_t i = 0; i < 3; i++)
						{
							Sleep(650);
							std::wcout << L".";
						}
						Sleep(650);

						ArrDeleteByIndex(userId, userSize, id);
						ArrDeleteByIndex(LoginArr, userSize, id);
						ArrDeleteByIndex(PassArr, userSize, id);
						ArrDeleteByIndex(StatusArr, userSize, id);
						ArrDeleteByIndex(fineArr, userSize, id);
						ArrDeleteByIndex(salesArr, userSize, id);
						userSize--;
						for (size_t i = id; i < userSize; i++)
						{
							userId[i] = i;
						}
						if (id < currentId)
						{
							currentId--;
						}

						std::wcout << L"\n\nАккаунт успешно удален\n\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}




