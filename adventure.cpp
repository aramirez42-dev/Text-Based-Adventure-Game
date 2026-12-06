//Allen Ramirez
//COSC 1337
//This program is a text-based adventure game where the player fights enemies and uses potions

#include <iostream>
#include <string>
using namespace std;

int main(){
	//Variables for the main menu and combat
	int choice;
	int combatChoice;

	//Players info
	string playerName;
	int health = 100;
	int attackPower = 15;
	int potions = 3;

	//players inventory
	int sword = 1;
	int gold = 0;

	//Enemys info
	string enemyName = "Goblin";
	int enemyHealth = 50;
	int enemyAttack = 10;

	//keeps the main menu running until player exits
	do{
		cout << "==============" << endl;
		cout << "Adventure game" << endl;
		cout << "==============" << endl;

		cout << "1. Start Game" << endl;
		cout << "2. Instructions" << endl;
		cout << "3. Exit" << endl;

		cout << "Enter your choice: ";
		cin >> choice;

		if(choice == 1){
			//resets the player and enemys health
			health = 100;
			enemyHealth = 50;
			potions = 3;
			sword = 1;
			gold = 0;

			cout << "Enter your characters name: ";
			cin >> playerName;

			cout << endl;
			cout << "welcome, " << playerName<< "!" << endl;
		       	cout << "health: " << health << endl;
			cout << "Attack Power: " << attackPower << endl;

			cout << endl;
			cout << "A wild " << enemyName << " Appears!" <<endl;
			

			while(health > 0 && enemyHealth > 0){
				cout << endl;
				cout << "==Combat==" << endl;
				cout << playerName << " HP: " << health << endl;
				cout << enemyName << " HP: " << enemyHealth << endl;

				cout << "1. Attack" << endl;
				cout << "2. Defend" << endl;
				cout << "3. use health potion" << endl;
				cout << "4. View inventory" << endl;
				cout << "potions: " << potions << endl;

				cout << "Enter your choice: ";
				cin >> combatChoice;

				//checks action of the player choices
				if(combatChoice == 1){
					cout << "you attacked the Goblin!" << endl;
					enemyHealth -= attackPower;
				}
				else if(combatChoice == 2){
					cout << "You defended yourself! " << endl;
				}
				else if(combatChoice == 3){
					//checks if player has potions and needs health
					if(potions > 0 && health < 100){
						health += 25;
						potions--;

						if(health > 100){
							health = 100;
						}

						cout << "you used a health potion! " << endl;
						cout << "Health: " << health << endl;
					}
					else{
						cout << "you cannot use a potion! " << endl;
						continue;
					}
				}
				else if(combatChoice == 4){
					//Displays the players inventory
					cout << endl;
					cout << "====Inventory===" << endl;
					cout << "Health potions: " << endl;
					cout << "Sword: " << sword << endl;
					cout << "Gold: " << gold << endl;
					continue;
				}
				else{
					cout << "Invalid choice! " << endl;
					continue;
				}

				//Enemy attacks if it still has health
				if(enemyHealth > 0){
					cout << "The goblin attacks!" << endl;

					if(combatChoice == 2){
						health -= enemyAttack / 2;
						cout << "you blocked half of the damage!" << endl;
					}
					else{
						health -= enemyAttack;
					}
				}
			}

			//checks if player won or lost the battle
			if(health > 0){
				cout << endl;
				cout << "you defeated the goblin!" << endl;
				cout << "You won the battle!" << endl;
			}
			else{
				cout << endl;
				cout << "you were defeated!" << endl;
				cout << "Game over!" << endl;
			}
		}
		else if(choice == 2){
			//displays the game instructions
			cout << endl;
			cout << "==Instructions==" << endl;
			cout << "Fight Enemies and survive!" << endl;
		        cout << "attack to damage enemies." << endl;
			cout << "Defend to reduce damage." << endl;
			cout << "Use potions to restore health." << endl;	
		}
		else if(choice == 3){
			//closes the game
			cout << "Goodbye!" << endl;
		}
		else{
			cout << "Invalid choice!" << endl;
		}

		cout << endl;
	}while(choice != 3);

	return 0;
}
