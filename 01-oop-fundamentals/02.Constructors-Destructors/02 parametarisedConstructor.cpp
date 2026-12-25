class BankAccount {
public:
    string accountHolder;
    int accountNumber;
    double balance;

    BankAccount()
        : accountHolder("Unknown"), accountNumber(0), balance(0) {}

    BankAccount(string name, int number)
        : accountHolder(name), accountNumber(number), balance(0) {}

    BankAccount(string name, int number, double balance)
        : accountHolder(name), accountNumber(number), balance(balance) {}

    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
    }

    void display() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
        cout << endl;
    }
};
