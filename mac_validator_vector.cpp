#include <iostream>
#include <vector>
#include <cctype>
using namespace std;

void is_valid_mac_list( const vector<string> &mac_addresses){

    for( const string &mac : mac_addresses){
        if(mac.length() != 17){
            cout<< " invalid length : "<< mac <<"\n";
            break;
        }else{
             bool isnotseperator = false;
             bool isnothexa = false;
             for(int i=0; i< mac.length();i++){

             if((i+1)%3 == 0){
                if (mac[i] != ':' ){
                    isnotseperator = true;
                    break;
                }
             }else {
                 if(!isxdigit(mac[i])){
                     isnothexa = true;
                     break;
                 }
             }
             }

if(!isnotseperator && !isnothexa){
    cout<<" list is valid : "<<"\n";
}else{
    cout<<" list is not valid : "<<"\n";
}
             }
    }
}
int main(){
    vector<string> mac_addresses;
        string mac;
        cout<<"Enter your mac_addresses : ";
    getline(cin, mac);
mac_addresses.push_back(mac);



    is_valid_mac_list (mac_addresses);

return 0;
}
