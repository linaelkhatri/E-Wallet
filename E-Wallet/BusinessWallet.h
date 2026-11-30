#pragma once
#include "Wallet.h"
class BusinessWallet :public Wallet
{
private:
	string nomEntreprise;
	int    nbTransactionsPro;

public:
	BusinessWallet(double, double, int, string, double, string);
	void payerFacture(double, string);
	const void afficherType() override;

};

