#include <iostream>
#include <cstdlib>
#include <ctime>

char GetUserChoice();
char GetEnemyChoice();
void Play(char userChoice, char enemyChoice);
char GetStatus(char userChoice, char enemyChoice);
std::string ShowChoice(char choice);

int main() {
  std::srand(std::time(nullptr));
  char choice;

  do {
    char userChoice = GetUserChoice();
    char enemyChoice = GetEnemyChoice();
  
    Play(userChoice, enemyChoice);

    std::cout << "ENTER to continue, 'q' to exit\n";
    std::cin >> choice;
  } while(choice != 'q');


  return 0;
}

char GetUserChoice() {
  char userChoice;
  std::cout << "'r' for Rock\n";
  std::cout << "'p' Paper\n";
  std::cout << "'s' Scissor\n";
  std::cout << "(r / p / s): ";
  std::cin >> userChoice;
  
  return userChoice;
}

char GetEnemyChoice() {
  int enemyChoice = std::rand() % 3 + 1;

  switch (enemyChoice) {
    case 1: return 'r';
    case 2: return 'p';
    case 3: return 's';
  }
}

void Play(char userChoice, char enemyChoice) {
  std::cout << "User choice: " << ShowChoice(userChoice) << std::endl;
  std::cout << "Enemy choice: " << ShowChoice(enemyChoice) << std::endl;

  char status = GetStatus(userChoice, enemyChoice);

  switch(status) {
    case 'u': std::cout << "USER WINS\n";
              break;
    case 'e': std::cout << "ENEMY WINS\n";
              break;
    case 't': std::cout << "TIE\n";
  }

  return;
}

char GetStatus(char userChoice, char enemyChoice) {
  if (userChoice == 'r' && enemyChoice == 'r') {
    return 't';
  } else if (userChoice == 'r' && enemyChoice == 'p') {
    return 'e';
  } else if (userChoice == 'r' && enemyChoice == 's') {
    return 'u';
  } else if (userChoice == 'p' && enemyChoice == 'r') {
    return 'u';
  } else if (userChoice == 'p' && enemyChoice == 'p') {
    return 't';
  } else if (userChoice == 'p' && enemyChoice == 's') {
    return 'e';
  } else if (userChoice == 's' && enemyChoice == 'r') {
    return 'e';
  } else if (userChoice == 's' && enemyChoice == 'p') {
    return 'u';
  } else if (userChoice == 's' && enemyChoice == 's') {
    return 't';
  } 
}

std::string ShowChoice(char choice) {
  switch (choice) {
    case 'r': return "Rock";
    case 'p': return "Paper";
    case 's': return "Scissor";
  }
}