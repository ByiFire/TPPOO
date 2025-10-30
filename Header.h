#pragma once
#include <iostream>
#include <string>
using namespace std;
//Partie 1 -- Exercice 2


class Potion
{
private:
	string name;
	int power;
	int price;

public: 
	Potion(string n, int p, int pr) {
		name = n;
		power = p;
		price = pr;
	}
	//getters 
	string getName() {
		return name;
	}

	int getPower() {
		return power;
	}

	int getPrice() {
		return price;
	}

	//seters

	void setName(string n) {
		name = n;
	}
	
	void setPower(int p) {
		power = p;
	}
	
	void setPrice(int pr) {
		price = pr;
	}

};



class Player
{
private:
	int gold;
	string name;
public:
	Player() {
		name = "Pas de nom attribue";
		gold = 100;
	}

	Player(string n, int g) {
		gold = g;
		name = n;
	}
	
	string getName() {
		return name;
	}

	int getGold() {
		return gold;
	}

	void setName(string new_name) {
		name = new_name;
	}

	void setGold(int g) {
		gold = g;
	}

	void buyPotion(Potion p) {
		cout << "Voulez vous acheter " << p.getName() << " valant " << p.getPrice(); 
	
		if (gold >= p.getPrice()) {
			gold = gold - p.getPrice();
			cout << ", achat effectue ! Il vous reste maintenant " << gold << " or." << endl;
		}
		else {
			cout << ", vous n'avez pas assez d'or !" << endl;
		}
	
	}
};