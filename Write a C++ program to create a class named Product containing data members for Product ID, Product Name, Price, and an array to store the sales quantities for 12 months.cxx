#include <iostream>
#include <string>

using namespace std;

class Product
{
public:
    int Product_Id;
    string Product_Name;
    float Price;
    int monthlysales[12];

    void GetData()
    {
        cout << "Enter Product Id: ";
        cin >> Product_Id;
        cout << "Enter Product Name: ";
        cin >> Product_Name;
        cout << "Enter Product Price: ";
        cin >> Price;

        cout << "Enter monthly sales:\n";
        // Fixed: Array indexing starts at 0 and ends at 11
        for (int i = 0; i < 12; i++)
        {
            cout << "Month " << i + 1 << " : ";
            cin >> monthlysales[i];
        }
    }

    int Total_Quantity()
    {
        int total = 0;
        // Fixed: Array indexing starts at 0 and ends at 11
        for (int i = 0; i < 12; i++)
        {
            total = total + monthlysales[i];
        }
        return total; // Fixed: Added missing return statement
    }

    // Fixed: Removed space from the function name
    float totalBill() 
    {
        return Total_Quantity() * Price;
    }

    void display()
    {
        cout << "\n----------------------------------------\n";
        cout << "Product ID       : " << Product_Id << endl;
        cout << "Product Name     : " << Product_Name << endl;
        cout << "Price            : " << Price << endl;
        cout << "Total Quantity   : " << Total_Quantity() << endl;
        cout << "Total Bill       : " << totalBill() << endl;
        cout << "----------------------------------------\n";
    }
};

int main()
{
    int n;
    cout << "Enter number of Products: ";
    cin >> n;

    // Fixed: Used dynamic memory allocation instead of Variable Length Array (VLA)
    Product* p = new Product[n]; 

    // Fixed: Array indexing starts at 0 and ends at n-1
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Product " << i + 1 << " :\n";
        p[i].GetData();
    }

    cout << "\n======== PRODUCT DETAILS ========\n";
    // Fixed: Array indexing starts at 0 and ends at n-1
    for (int i = 0; i < n; i++)
    {
        p[i].display();
    }

    // Added memory cleanup for the dynamically allocated array
    delete[] p; 
    
    return 0;
}
