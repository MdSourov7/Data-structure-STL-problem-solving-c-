/*
As a system administrator, one of your responsibilities is managing network security.
 You often receive lists of MAC addresses from external sources to import into the firewall rules.
 However, these lists may contain invalid or incorrectly formatted MAC addresses,
 which could cause issues when applying firewall policies.

 Your task is to write a C++ function is_valid_mac_list that:
Takes a vector of strings representing MAC addresses.
Uses the vector as a read-only reference
Follows the standard MAC address format:
    XX:XX:XX:XX:XX:XX
    where X is a hexadecimal digit (0-9, A-F).
Outputs each wrong MAC address with a validation result:
   Wrong length: XX:XX:XX:XX:XX:
   Wrong separator: XX:XX:XX:XX:XX;XX
   Wrong hex digit: XX:XX:XX:XX:XX:GG
Handles both uppercase and lowercase letters in the input.

*/
#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

void is_valid_mac_list(const vector<string>& mac_addresses) {
    bool valid = true;
    for (const string& mac : mac_addresses) {


        if (mac.length() != 17) {
            cout << "Wrong length: " << mac << "\n";
             valid = false;
            continue;

        }


        for (int i = 0; i < 17; i++) {

            if ((i + 1) % 3 == 0) {

                if (mac[i] != ':') {
                    cout << "Wrong separator: " << mac << "\n";
                    valid = false;
                    break;
                }

            } else {

                if (!isxdigit(mac[i])) {
                    cout << "Wrong hex digit: " << mac << "\n";
                    valid = false;
                    break;
                }
            }
        }
    }

        if (valid) {
            cout << "List is valid\n";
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