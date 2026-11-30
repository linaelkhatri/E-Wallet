#include "StandartWallet.h"

StandartWallet::StandartWallet(double f, int id, string t,
	double s, string n)
	: Wallet(id, t, s, n)
{
	this->frais = f;

}

const void StandartWallet::afficherType()
{
	cout << "Type de wallet: StandartWallet" << endl;
}

void StandartWallet::consulter() const
{ 
	this->Wallet::consulter();
	cout << "Frais de transaction"<< this->frais<<endl;

}

double StandartWallet::calculerfrais(double m)
{  
	m *= (this->frais) / 100;
	return m;
}

bool StandartWallet::payer(double m)
{ 
	m += calculerfrais(m);

}

bool StandartWallet::payer(double m, string b)
{

	cout << "paiement vers un autre wallet" << endl;
	return payer(m);
}

bool StandartWallet::transferer(double m, Wallet& des)
{
	if(this->devise ==des.devise)
}

StandartWallet::~StandartWallet()
{ 
	cout << "Destruction du StandartWallet" << endl;
}
