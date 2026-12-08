#include <iostream>
using namespace std;

class SecureData 
{
private:
    int vaultCode;
    string secretMessage;

public:
    SecureData(int code, string message) 
    {
        vaultCode = code;
        secretMessage = message;
    }

    // Declare Admin as a friend class
    // Admin can now access all private members of SecureData
    friend class Admin;
};

class Admin 
{
public:
    // This function can directly read SecureData's private variables
    void inspectData(SecureData& data) 
    {
        cout << "--- Admin Inspection ---" << endl;
        cout << "Vault Code: " << data.vaultCode << endl;
        cout << "Secret Message: " << data.secretMessage << endl;
    }

    // This function can also modify SecureData's private variables
    void resetCode(SecureData& data, int newCode)
     {
        data.vaultCode = newCode;
        cout << "Admin has reset the vault code." << endl;
    }
};

int main() 
{
    SecureData myData(2728, "Battlegrounds Mobile India");
    Admin systemAdmin;

    // Admin accessing private data
    systemAdmin.inspectData(myData);

    // Admin modifying private data
    systemAdmin.resetCode(myData, 4060);
    systemAdmin.inspectData(myData);

    return 0;
}
