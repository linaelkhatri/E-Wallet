#pragma once
#include "Wallet.h"
class PremiumWallet :public Wallet
{
private:
	double frais;
	double cashbackCumule;
public:
	PremiumWallet(double, double, int, string, double, string);
	const void afficherType() override;
	double calculerfrais(double) override;
	void consulter() const override;
	~PremiumWallet();
};

