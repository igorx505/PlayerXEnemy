#include <iostream>
#include <cmath>
#include <ctime>
# include <cstdlib>

//MAIN
int main() {

srand(time(0));

std::cout << "===================" << std::endl << std::endl;
std::cout << "PLAYER  X  ENEMY" << std::endl << std::endl;
std::cout << "===================" << std::endl << std::endl;

    int life = 100;
    int damage = 10;
    int heal = 9;
    int defense = 10;

    int player_life = life+300;
    int enemy_life = life;

    int turn = 1;


    while (player_life > 0 && enemy_life > 0) {

    std::cout << "TURN:" << turn << std::endl << std::endl;
    std::cout << "===================" << std::endl << std::endl;
    std::cout << "PLAYER LIFE: " << player_life << std::endl << std::endl;
    std::cout << "ENEMY LIFE: " << enemy_life << std::endl << std::endl;
    std::cout << "===================" << std::endl << std::endl;
    std::cout << "Choose an action: " << std::endl << std::endl;
    std::cout << "1. Attack Enemy" << std::endl;
    std::cout << "2. Heal Player" << std::endl;
    std::cout << "3. Defend Enemy" << std::endl << std::endl;
    std::cout <<"" << std::endl;
    int choice;
    std::cin >> choice;


//PLAYER TURN
    if (choice == 1) {
        enemy_life = enemy_life - damage;
        std::cout << "You attack" << std::endl;
        std::cout << "Enemy life: " << enemy_life << std::endl;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        turn++;
    }

    else if (choice == 2) {

        player_life = player_life + heal;
        std::cout << "You heal" << std::endl;
        std::cout << "Player life: " << player_life << std::endl;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        turn++;
        
    }
    else if (choice == 3) {
        std::cout << "You defend" << std::endl;
        player_life = player_life + defense;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        turn++;
    }
    else if (choice == 67) {
        std::cout << "You chose to exit the game" << std::endl;
        break;
    }

    else if (choice == 69) {
         player_life = player_life + 999;
        std:: cout << "INCREASE LIFE" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        turn++;

    }
    
    else if (choice == 420) {
        std:: cout << "INCREASE DAMAGE" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        damage = damage + 999;
        turn++;
    }
    else {
        
        std::cout << "Invalid choice" << std::endl;
        std::cout << "Please choose 1, 2, or 3" << std::endl;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        continue;

    }




//ENEMY TURN


if (enemy_life > 0){
    int enemy_choice = rand() % 3;

    if(enemy_choice == 0) {
        player_life = player_life - damage;
        std::cout << "Enemy attacks" << std::endl;
        std::cout << "Player life: " << player_life << std::endl;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        


    }
    else if (enemy_choice == 1) {
        enemy_life = enemy_life + heal;
        std::cout << "Enemy heals" << std::endl;
        std::cout << "Enemy life: " << enemy_life << std::endl;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
    
    }

    else if(enemy_choice == 2) {
        std::cout << "Enemy defends" << std::endl;
        enemy_life = enemy_life + defense;
        std::cout <<"" << std::endl;
        std::cout <<"" << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl << std::endl;
        
    }

    }

}

    if (player_life <= 0) {
    std::cout << "You lose" << std::endl;
    }

    else if (enemy_life <= 0) {
    std::cout << "You win" << std::endl;
    }

else if (player_life <= 0 && enemy_life <= 0) {
    std::cout << "You both lose" << std::endl;
}



return 0;

}
