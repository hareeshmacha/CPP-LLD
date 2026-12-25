class Bankaccount{
public:
    string accountHolder;
    int accountNumber;
    double balance;
    Bankaccount(){
        accountHolder = "Unknown";
        accountNumber = 0;
        balance = 0.0;
    }
    void display(){
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};