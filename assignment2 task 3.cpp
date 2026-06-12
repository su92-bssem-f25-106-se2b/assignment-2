#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global Variables
string customerName;
int customerID;
string customerType;
string paymentMethod;

// Grocery Items Arrays
string groceryItems[8] = {
    "Rice 1 KG",
    "Sugar 1 KG",
    "Cooking Oil 1 Litre",
    "Milk Pack",
    "Tea Pack",
    "Flour 5 KG",
    "Eggs Dozen",
    "Detergent"
};

float groceryPrices[8] = {
    350, 180, 580, 220,
    450, 950, 320, 600
};

// Cart Quantities
int quantities[8] = {0};

// Function Prototypes
void registerCustomer();
void displayGroceryList();
void addItemsToCart();
float calculateGrossBill();
float calculateSalesTax();
float calculateMembershipDiscount(float bill);
float calculateBillDiscount(float bill);
float calculateCardCharges(float bill);
int calculateLoyaltyPoints(float totalBill);
void displayFinalBill();
void redeemLoyaltyPoints(float &totalBill, int totalPoints);
void displayCustomerDetails();

// Main Function
int main()
{
    registerCustomer();

    int choice;

    do
    {
        cout << "\n========== GROCERY MART MENU ==========\n";
        cout << "1. View Grocery Items\n";
        cout << "2. Add Items to Cart\n";
        cout << "3. Calculate Bill\n";
        cout << "4. View Customer Details\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            displayGroceryList();
            break;

        case 2:
            addItemsToCart();
            break;

        case 3:
            displayFinalBill();
            break;

        case 4:
            displayCustomerDetails();
            break;

        case 5:
            cout << "\nThank You For Shopping With Us!\n";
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

    cout << "Enter Customer ID: ";
    cin >> customerID;

    int typeChoice;

    cout << "\nCustomer Type:\n";
    cout << "1. Regular Customer\n";
    cout << "2. Member Customer\n";
    cout << "Enter Choice: ";
    cin >> typeChoice;

    if (typeChoice == 1)
    {
        customerType = "Regular";
    }
    else
    {
        customerType = "Member";
    }

    int paymentChoice;

    cout << "\nPayment Method:\n";
    cout << "1. Cash\n";
    cout << "2. Card\n";
    cout << "Enter Choice: ";
    cin >> paymentChoice;

    if (paymentChoice == 1)
    {
        paymentMethod = "Cash";
    }
    else
    {
        paymentMethod = "Card";
    }

    cout << "\nCustomer Registered Successfully!\n";
}

// Function to Display Grocery List
void displayGroceryList()
{
    cout << "\n========== GROCERY ITEMS ==========\n";

    for (int i = 0; i < 8; i++)
    {
        cout << i + 1 << ". "
             << groceryItems[i]
             << " - Rs. "
             << groceryPrices[i] << endl;
    }

    cout << "===================================\n";
}

// Function to Add Items to Cart
void addItemsToCart()
{
    int itemNo, qty;
    char choice;

    do
    {
        displayGroceryList();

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

        cout << "Do You Want To Add More Items? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');
}

// Function to Calculate Gross Bill
float calculateGrossBill()
{
    float total = 0;

    for (int i = 0; i < 8; i++)
    {
        total += quantities[i] * groceryPrices[i];
    }

    return total;
}

// Function to Calculate Sales Tax
float calculateSalesTax()
{
    float tax = 0;

    for (int i = 0; i < 8; i++)
    {
        float itemTotal = quantities[i] * groceryPrices[i];

        // Items 1–7 = Food Items → 5%
        if (i >= 0 && i <= 6)
        {
            tax += itemTotal * 0.05;
        }
        // Item 8 = Non-food → 10%
        else
        {
            tax += itemTotal * 0.10;
        }
    }

    return tax;
}

// Function to Calculate Membership Discount
float calculateMembershipDiscount(float bill)
{
    if (customerType == "Member")
    {
        return bill * 0.07;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate Bill Discount
float calculateBillDiscount(float bill)
{
    if (bill >= 5000 && bill <= 10000)
    {
        return bill * 0.05;
    }
    else if (bill > 10000)
    {
        return bill * 0.10;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate Card Charges
float calculateCardCharges(float bill)
{
    if (paymentMethod == "Card")
    {
        return bill * 0.02;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate Loyalty Points
int calculateLoyaltyPoints(float totalBill)
{
    return totalBill / 100;
}

// Function to Redeem Loyalty Points
void redeemLoyaltyPoints(float &totalBill, int totalPoints)
{
    int choice;

    cout << "Press 1 to Redeem Your Loyalty Points\n";
    cout << "Press 2 to Continue\n";
    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        totalBill -= totalPoints;

        if (totalBill < 0)
        {
            totalBill = 0;
        }

        cout << "Loyalty Points Redeemed Successfully!\n";
    }
}

// Function to Display Final Bill
void displayFinalBill()
{
    float grossBill = calculateGrossBill();
    float salesTax = calculateSalesTax();
    float membershipDiscount = calculateMembershipDiscount(grossBill);
    float billDiscount = calculateBillDiscount(grossBill);
    float cardCharges = calculateCardCharges(grossBill);

    float totalBill = grossBill +
                      salesTax +
                      cardCharges -
                      membershipDiscount -
                      billDiscount;

    int generatedPoints = calculateLoyaltyPoints(totalBill);

    int existingPoints;

    cout << "\nGenerated Loyalty Points: "
         << generatedPoints << endl;

    cout << "Enter Your Existing Loyalty Points (0 if New User): ";
    cin >> existingPoints;

    int totalPoints = generatedPoints + existingPoints;

    cout << "Loyalty Points After Purchase: "
         << totalPoints << endl;

    redeemLoyaltyPoints(totalBill, totalPoints);

    cout << fixed << setprecision(2);

    cout << "\n========== GROCERY MART BILL ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Customer Type: " << customerType << endl;
    cout << "Payment Method: " << paymentMethod << endl;

    cout << "\nGross Bill: Rs. "
         << grossBill << endl;

    cout << "Sales Tax: Rs. "
         << salesTax << endl;

    cout << "Membership Discount: Rs. "
         << membershipDiscount << endl;

    cout << "Bill Discount: Rs. "
         << billDiscount << endl;

    cout << "Card Charges: Rs. "
         << cardCharges << endl;

    cout << "---------------------------------------\n";

    cout << "Total Payable Amount: Rs. "
         << totalBill << endl;

    cout << "Thank You For Shopping :)\n";
    cout << "=======================================\n";
}

// Function to Display Customer Details
void displayCustomerDetails()
{
    cout << "\n========== CUSTOMER DETAILS ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Customer ID: " << customerID << endl;
    cout << "Customer Type: " << customerType << endl;
    cout << "Payment Method: " << paymentMethod << endl;

    cout << "======================================\n";
}