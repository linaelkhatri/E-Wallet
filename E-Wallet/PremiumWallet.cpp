#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(double f, double c, int id, string t, double s, string n):Wallet(id,t,s,n)
{ 
	this->frais = f;
	this->cashbackCumule = c;
}

const void PremiumWallet::afficherType()
{
	cout<<"Wallet de type Premium "<<endl;
}

double PremiumWallet::calculerfrais(double m)
{
	m *= (this->frais) / 100;
	return m;
}

void PremiumWallet::consulter() const
{
	this->Wallet::consulter();
	cout << "Cashback cumule:" << this->cashbackCumule << endl;

}

PremiumWallet::~PremiumWallet()
{
	cout << "Destructeur du PremiumWallet" << endl;
}
