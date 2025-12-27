#include <iostream>

double balance = 0;

double GetAmount();
void Deposit(double amount);
void Withdraw(double amount);
void ShowBalance();

int main() {
  bool isRepeat = true;
  int choice;
  double amount;
  
  do {
    std::cout << "Enter your choice (1, 2, 3, 4):\n";
    std::cout << "1. Show balance\n";
    std::cout << "2. Deposit money\n";
    std::cout << "3. Withdraw money\n";
    std::cout << "4. Exit\n";
    std::cin >> choice;
    switch(choice) {
      case 1: ShowBalance();
              break;
      case 2: amount = GetAmount();
              Deposit(amount);
              break;
      case 3: amount = GetAmount();
              Withdraw(amount);
              break;
      case 4: isRepeat = false;
              break;
    }
  } while (isRepeat);

  return 0;
}

double GetAmount() {
  int amount;

  std::cout << "Amount: ";
  std::cin >> amount;

  return amount;
}

void Deposit(double amount) {
  balance += amount;

  std::cout << "SUCCESS: Deposit has been succesful:\n";
  std::cout << "Initial balance: " << balance - amount << std::endl;
  std::cout << "Deposit amount: " << amount << std::endl;
  std::cout << "Total balance: " << balance << std::endl;
}

void Withdraw(double amount) {
  if (amount > balance) {
    std::cout << "ERROR: You can't withdraw more than you have:\n";
    std::cout << "Withdraw amount: " << amount << std::endl;
    std::cout << "Total balance: " << balance << std::endl;
    
  } else {
    balance -= amount;
    std::cout << "SUCCESS: Withdraw has been succesful:\n";
    std::cout << "Initial balance: " << balance + amount << std::endl;
    std::cout << "Withdraw amount: " << amount << std::endl;
    std::cout << "Total balance: " << balance << std::endl;
  }

  return;
}

void ShowBalance() {
  std::cout << "Balance: " << balance << std::endl;
  return;
} 