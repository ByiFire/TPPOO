#include <iostream>
#include "Header.h"
using namespace std;



int main() {
	
	Player player;
	string name;
	cout << "Quel est le nom de votre joueur ? ";
	cin >> name;
	player.setName(name);
	
	
	Potion potion1("Potion de soin", 50, 30);
	player.buyPotion(potion1);
	cout << endl;
};