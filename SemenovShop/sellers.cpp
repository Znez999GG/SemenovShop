#include "sellers.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheak = nullptr;
double* totalPriceArrCheck  = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 6000 + 5000;


void Selling()
{
	std::wstring chooseId, chooseCount, choose, chooseMoney;
	bool isSellingBegin = false;
	int id = 0, cardChance = 0, sleepTimer = 0, money =0;
	size_t count = 0;
	double totalSum = 0;
	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите Id товара или \exit\ для выхода\n";
		GetLine(chooseId);

		if ((chooseId == L"exit" || chooseId == L"Exit") && !isSellingBegin)
		{
			std::wcout << L"Выход без покупок\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			while (true)
			{
				system("cls");
				PrintCheck(totalSum);

				std::wcout << L"Подтвердить покупку?\n1-Да\n2-Добавить еще товары\n3-Отмена покупки\n\n";

				GetLine(choose);
				if (choose == L"1")
				{
					while (true)
					{
						system("cls");

						std::wcout << L"Выберите способ оплаты\n1-Наличными\n2-Картой\n3-вернуться назад\n";
						GetLine(choose);
						if (choose == L"1")
						{

							std::wcout << L"Введите кол-во наличными: ";
							GetLine(chooseMoney);
							if (IsNumber(chooseMoney))
							{
								money = std::stoi(chooseMoney);
								if (money < totalSum)
								{
									std::wcout << L"Недостаточно средств!\n";
									Sleep(1500);
								}
								else if (money - totalSum > cashBox)
								{
									std::wcout << L"Нет возможности выдать сдачу. Повторите попытку";
									Sleep(1000);
								}
								else
								{
									std::wcout << L"Принято: " << money << L"\n\n";
									Sleep(400);
									std::wcout << L"Оплата пройдена успешна. Сдача " << money - totalSum << L"рублей\n\n";
									system("pause");
									cashBox += totalSum;
									cashIncome += totalSum;
									salesArr[currentId] = totalSum;
									for (size_t i = 0; i < checkSize; i++)
									{
										currentStorageSize -= countArrCheck[i];
									}
									CheckArrDeleter();
									return;
								}
							}
						}
						else if (choose == L"2")
						{
							cardChance = rand() % 100 + 1;
							sleepTimer = 100;
							std::wcout << L"Приложите карту\n\n";
							system("pause");

							if (cardChance <= 30)
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(i * 160, 500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"Соединение не установлено, повторите попытку\n\n";
								Sleep(1400);
							}
							else
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(i * 160, 500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									
								}
								std::wcout << L"Оплата прошла успешно\n\n";
								Sleep(1400);
								nonCashIncome += totalSum;
								salesArr[currentId] += totalSum;
								for (size_t i = 0; i < checkSize; i++)
								{
									currentStorageSize -= countArrCheck[i];
								}
								CheckArrDeleter();
								return;
							}
							
						}
						else if (choose == L"3")
						{
							break;
						}
						else if ((choose == L"aboba" || choose == L"aboba") && (CurrentStatus == L"SuperAdmin" || CurrentStatus == L"Admin"))
						{
							std::wcout << L"Чек оплачен\n";
							Sleep(1500);
							for (size_t i = 0; i < checkSize; i++)
							{
								
							}
						}
						else
						{
							Err();
						}
					}
				}
				else if (choose == L"2")
				{
					break;
				}
				else if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i]-1] += countArrCheck[i];
					}
					CheckArrDeleter();
					std::wcout << L"Отмена покупки\n";
					Sleep(1500);
					return;
				}
				else
				{
					Err();
				}
			}
		}
		else if(IsNumber(chooseId))
		{

		}

		if (IsNumber(chooseId))
		{
			
			id = std::stoi(chooseId) - 1;
			if (id <0 || id >sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите количества товара для покупки или \"0\" для выбора другого товара\n";
				GetLine(chooseCount);
				if (IsNumber(chooseCount))
				{
					count = std::stoi(chooseCount);
					if (count <1 || count > countArr[id])
					{
						std::wcout << L"Ошибка количества. Осталось на складе: " << countArr[id] << L"\n";
						Sleep(1300);
					}
					else
					{
						int checkId = IsNotSame(id, idArrCheck, checkSize);
						if (checkId <0)
						{
							ArrPushBack(idArrCheck, checkSize);
							ArrPushBack(nameArrCheck, checkSize);
							ArrPushBack(priceArrCheak, checkSize);
							ArrPushBack(countArrCheck, checkSize);
							ArrPushBack(totalPriceArrCheck, checkSize);

							checkSize++;
							idArrCheck[checkSize - 1] = idArr[id];
							nameArrCheck[checkSize - 1] = nameArr[id];
							priceArrCheak[checkSize - 1] = count;
							countArrCheck[checkSize - 1] = priceArr[id];
							totalPriceArrCheck[checkSize - 1] = count*priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];
						}
						else
						{
							countArrCheck[checkId] += count;
							totalPriceArrCheck[checkId] += count * priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];
						}
						std::wcout << L"Товар добавлен в чек\n";
						Sleep(700);
						if (!isSellingBegin)
						{
							isSellingBegin = true;
						}
					}
				}
			}
		}
	}
}

void PrintCheck(const double& totalSum)
{
	std::wcout << L"№  ID\t" << std::left << std::setw(40) << L"Название товара\t\t" <<
		L"Цена за ед.\t" << L"Кол-во\t\t" << L"Итого\n\n";

	for (size_t i = 0; i < checkSize; i++)
	{
		std::wcout << i + 1 << L"  " << idArrCheck[i] << L"\t" << std::left << std::setw(40) << nameArrCheck[i]
			<< L"\t" << std::fixed << std::setprecision(2) << countArrCheck[i] << L"\t\t"
			<< priceArrCheak[i] << L"\t\t" << totalPriceArrCheck[i] << L"\n";
	}
	std::wcout << L"Итого к оплате: " << totalSum << L"\n\n";
}

void CheckArrDeleter()
{
	
	delete[]idArrCheck;
	delete[]nameArrCheck;
	delete[]countArrCheck;
	delete[]priceArrCheak;
	delete[]totalPriceArrCheck;

	
	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheak = nullptr;
	totalPriceArrCheck = nullptr;
	return;
}
