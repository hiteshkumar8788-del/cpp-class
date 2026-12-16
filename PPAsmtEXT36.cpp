#include<iostream>
#include<cstring>

using namespace std;

class BankAccount{
    friend class BankManager;
    private:
            int account_number;
            char* holder_name;
            long long balance;

    public:
            static int Count;
            BankAccount(const int& num,const char* name,const long long& bal):account_number(num),balance(bal){
                holder_name=new char[strlen(name)+1];
                strcpy(holder_name,name);
                Count++;
                
            }

            ~BankAccount(){
                delete []holder_name;
                Count--;
            }
};

int BankAccount::Count=0;

class BankManager{
    private:

    public:

            void Count_accounts(){
                cout<<"The number of bank accounts made are: "<<BankAccount::Count;
            }
            void Display(BankAccount& a){
                cout<<"The details of the bank account: "<<endl;
                cout<<"Account number: "<<a.account_number<<endl;
                cout<<"Account holder name: "<<a.holder_name<<endl;
                cout<<"Balance: "<<a.balance<<endl;
            }

            void TransferMoney(BankAccount& rec,BankAccount& sen,const long long& amount){
                if(sen.balance<amount){
                    cout<<"Sending amount is more than the current amount in the account"<<endl;
                    return;
                }
                sen.balance=sen.balance-amount;
                rec.balance=rec.balance+amount;
            }

            bool HasSufficientAmount(BankAccount& a,const long long& amount){
                return a.balance>=amount;
            }

};


int main(){

    BankAccount acc1(101, "Vinit", 4000);
    BankAccount acc2(102, "Harsh", 2000);

    BankManager manager;

    manager.Count_accounts();

    manager.Display(acc1);
    manager.Display(acc2);

    cout << "\nAttempting to transfer 1000 rupees from Vinit to Harsh " << endl;
    manager.TransferMoney(acc2, acc1, 1000);


    manager.Display(acc1);
    manager.Display(acc2);

    return 0;
}