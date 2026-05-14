#include<iostream>
#include<map>
#include<iomanip>
using namespace std;

map<int,double> customer_accounts;

void add_customer(int id){
    if(customer_accounts.count(id)){
        cout<<"Customer already this ID number "<< id<<" "<<"exist";
        return;
    }else{
        customer_accounts [id]= 0.0;
        cout<< "Added customer "<<id<<endl;
    }
}
void recharge (int id, double amount ){
    customer_accounts [id]+= amount;
    cout<< fixed<<setprecision(2);
    cout<<"Recharged customer "<<id<<" by "<< amount<<endl;
}
void charge(int id, double cost) {
    if (cost > customer_accounts[id]) {
        cout<< fixed<<setprecision(2);
        cout << "Charged customer " << id << " by " << cost;
        cout << "-> Error: Insufficient funds" << endl;
    } else {
        customer_accounts[id] -= cost;
        cout<< fixed<<setprecision(2);
        cout << "Charged customer " << id << " by " << cost << endl;
    }
}
void print_customers(){

    cout<<"== All Customers =="<<endl;
    cout<< fixed<<setprecision(2);
    for(auto &print : customer_accounts)


        cout<<"ID: "<< print.first<<" | Balance "<<print.second<<endl;
}

int main(){

    add_customer(101);
    add_customer(202);
    recharge(101, 20.0);
    charge(101, 5.0);
    charge(202, 3.5);

    cout << endl;
    print_customers();

return 0;
}