#ifndef _SELLERS_HPP_
#define _SELLERS_HPP_

#include "stroger.hpp"

extern size_t checkSize;
extern size_t* idArrCheck;
extern std::wstring* nameArrCheck;
extern size_t* countArrCheck;
extern double* priceArrCheak;
extern double* totalPriceArrCheck;

extern double cashIncome;
extern double nonCashIncome;
extern double cashBox;

void Selling();
void PrintCheck(const double& totalSum);
void CheckArrDeleter();
























#endif  // !_SELLERS_HPP_