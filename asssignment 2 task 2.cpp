#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global Variables
string customerName;
string customerContact;
string orderType;
int numberOfPersons;

// Food Menu Arrays
string foodItems[8] = {
    "Chicken Burger",
    "Zinger Burger",
    "Pizza Small",
    "Pizza Large",
    "Chicken Biryani",
    "BBQ Platter",
    "Fries",
    "Cold Drink"
};

float foodPrices[8] = {
    450, 550, 900, 1800,
    350, 1200, 250, 120
};

// Order Arrays
int quantities[8] = {0};

// Function Prototypes
void registerCustomer();
void displayFoodMenu();
void placeOrder();
float calculateFoodBill();
float calculateServiceCharges(float bill);
float calculateGST(float bill);
float calculateDiscount(float bill);
void displayFinalBill();
void addFreeDelivery(float totalBill);
void displayCustomerDetails();

// Main Function
int main()
{
    registerCustomer();

    int choice;

    do
    {
        cout << "\n========== RESTAURANT MENU ==========\n";
        cout << "1. View Food Menu\n";
        cout << "2. Place Order\n";
        cout << "3. Calculate Bill\n";
        cout << "4. View Customer Details\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            displayFoodMenu();
            break;

        case 2:
            placeOrder();
            break;

        case 3:
            displayFinalBill();
            break;

        case 4:
            displayCustomerDetails();
            break;

        case 5:
            cout << "\nThank You for Visiting Our Restaurant!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}

// Function to Register Customer
void registerCustomer()
{
    cout << "========== CUSTOMER REGISTRATION ==========\n";

    cout << "Enter Customer Name: ";
    cin.ignore();
    getline(cin, customerName);

    cout << "Enter Contact Number: ";
    getline(cin, customerContact);

    int choice;

    cout << "\nOrder Type:\n";
    cout << "1. Dine-in\n";
    cout << "2. Takeaway\n";
    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        orderType = "Dine-in";
    }
    else
    {
        orderType = "Takeaway";
    }

    cout << "Enter Number of Persons: ";
    cin >> numberOfPersons;

    cout << "\nCustomer Registered Successfully!\n";
}

// Function to Display Food Menu
void displayFoodMenu()
{
    cout << "\n========== FOOD MENU ==========\n";

    for (int i = 0; i < 8; i++)
    {
        cout << i + 1 << ". "
             << foodItems[i]
             << " - Rs. "
             << foodPrices[i] << endl;
    }

    cout << "===============================\n";
}

// Function to Place Order
void placeOrder()
{
    int itemNo, qty;
    char choice;

    do
    {
        displayFoodMenu();

        cout << "\nEnter Item Number: ";
        cin >> itemNo;

        if (itemNo < 1 || itemNo > 8)
        {
            cout << "Invalid Item Number!\n";
        }
        else
        {
            cout << "Enter Quantity: ";
            cin >> qty;

            quantities[itemNo - 1] += qty;

            cout << "Item Added Successfully!\n";
        }

        cout << "Do You Want to Order More? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');
}

// Function to Calculate Food Bill
float calculateFoodBill()
{
    float total = 0;

    for (int i = 0; i < 8; i++)
    {
        total += quantities[i] * foodPrices[i];
    }

    return total;
}

// Function to Calculate Service Charges
float calculateServiceCharges(float bill)
{
    if (orderType == "Dine-in")
    {
        return bill * 0.10;
    }
    else
    {
        return bill * 0.05;
    }
}

// Function to Calculate GST
float calculateGST(float bill)
{
    return bill * 0.16;
}

// Function to Calculate Discount
float calculateDiscount(float bill)
{
    if (bill >= 3000 && bill <= 5000)
    {
        return bill * 0.05;
    }
    else if (bill >= 5001 && bill <= 10000)
    {
        return bill * 0.10;
    }
    else if (bill > 10000)
    {
        return bill * 0.15;
    }
    else
    {
        return 0;
    }
}

// Function to Add Free Delivery
void addFreeDelivery(float totalBill)
{
    if (totalBill > 5000)
    {
        cout << "Free Delivery Applied!\n";
    }
}

// Function to Display Final Bill
void displayFinalBill()
{
    float foodBill = calculateFoodBill();
    float serviceCharges = calculateServiceCharges(foodBill);
    float gst = calculateGST(foodBill);
    float discount = calculateDiscount(foodBill);

    float totalBill = foodBill + serviceCharges + gst - discount;

    cout << fixed << setprecision(2);

    cout << "\n========== RESTAURANT BILL ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Order Type: " << orderType << endl;
    cout << "Number of Persons: " << numberOfPersons << endl;

    cout << "\nFood Bill: Rs. "
         << foodBill << endl;

    cout << "Service Charges: Rs. "
         << serviceCharges << endl;

    cout << "GST: Rs. "
         << gst << endl;

    cout << "Discount: Rs. "
         << discount << endl;

    cout << "------------------------------------\n";

    cout << "Total Payable Amount: Rs. "
         << totalBill << endl;

    addFreeDelivery(totalBill);

    cout << "Enjoy Your Meal :)\n";
    cout << "====================================\n";
}

// Function to Display Customer Details
void displayCustomerDetails()
{
    cout << "\n========== CUSTOMER DETAILS ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Contact Number: " << customerContact << endl;
    cout << "Order Type: " << orderType << endl;
    cout << "Number of Persons: " << numberOfPersons << endl;

    cout << "======================================\n";
}