#include "sellers.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheak = nullptr;
double* totalPriceArrcheck  = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 6000 + 5000;


void Selling()
{
	std::wstring chooseId;
	bool isSellingBegin = false;
	int id = 0;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите Id товара или \exit\ для выхода\n\n";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Выход без покупок\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{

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
				// продолжение...
			}
		}
	}
}
