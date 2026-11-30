#pragma once
#include "Wallet.h"
class StandartWallet :public Wallet
{
private:
	double frais;
public:
	StandartWallet(double,int, string, double, string);
    void  const afficherType() override ;
	void consulter() const ;
	double calculerfrais(double) override; 
	bool payer(double);
	bool payer(double, string);
	bool transferer(double,Wallet &);
	~StandartWallet();


};

