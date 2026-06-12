#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global Variables
string userName;
string email;
string city;
string customerType;
string paymentMethod;

// Product Arrays
string productNames[8] = {
    "T-Shirt",
    "Jeans",
    "Shoes",
    "Watch",
    "Handbag",
    "Headphones",
    "Mobile Cover",
    "Perfume"
};

float productPrices[8] = {
    1200, 3500, 5000, 2500,
    4200, 3000, 700, 2800
};

// Cart Quantities
int quantities[8] = {0};

// Function Prototypes
void registerUser();
void displayProducts();
void addProductsToCart();
float calculateProductTotal();
float calculateGST(float total);
float calculateDeliveryCharges();
float calculateCustomerDiscount(float total);
float calculateOrderValueDiscount(float total);
float calculatePaymentCharges(float total);
void displayCheckoutBill();
void displayUserDetails();

// Main Function
int main()
{
    registerUser();

    int choice;

    do
    {
        cout << "\n========== ONLINE SHOPPING MENU ==========\n";
        cout << "1. View Products\n";
        cout << "2. Add Product to Cart\n";
        cout << "3. Calculate Checkout Bill\n";
        cout << "4. View User Details\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            displayProducts();
            break;

        case 2:
            addProductsToCart();
            break;

        case 3:
            displayCheckoutBill();
            break;

        case 4:
            displayUserDetails();
            break;

        case 5:
            cout << "\nThank You for Shopping Online!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}

// Function to Register User
void registerUser()
{
    cout << "========== USER REGISTRATION ==========\n";

    cout << "Enter User Name: ";
    cin.ignore();
    getline(cin, userName);

    cout << "Enter Email: ";
    getline(cin, email);

    cout << "Enter City: ";
    getline(cin, city);

    int typeChoice;

    cout << "\nCustomer Type:\n";
    cout << "1. New Customer\n";
    cout << "2. Returning Customer\n";
    cout << "Enter Choice: ";
    cin >> typeChoice;

    if (typeChoice == 1)
    {
        customerType = "New Customer";
    }
    else
    {
        customerType = "Returning Customer";
    }

    int paymentChoice;

    cout << "\nPayment Method:\n";
    cout << "1. Cash on Delivery\n";
    cout << "2. Debit/Credit Card\n";
    cout << "Enter Choice: ";
    cin >> paymentChoice;

    if (paymentChoice == 1)
    {
        paymentMethod = "Cash on Delivery";
    }
    else
    {
        paymentMethod = "Debit/Credit Card";
    }

    cout << "\nUser Registered Successfully!\n";
}

// Function to Display Products
void displayProducts()
{
    cout << "\n========== PRODUCT LIST ==========\n";

    for (int i = 0; i < 8; i++)
    {
        cout << i + 1 << ". "
             << productNames[i]
             << " - Rs. "
             << productPrices[i] << endl;
    }

    cout << "==================================\n";
}

// Function to Add Products to Cart
void addProductsToCart()
{
    int productNo, qty;
    char choice;

    do
    {
        displayProducts();

        cout << "\nEnter Product Number: ";
        cin >> productNo;

        if (productNo < 1 || productNo > 8)
        {
            cout << "Invalid Product Number!\n";
        }
        else
        {
            cout << "Enter Quantity: ";
            cin >> qty;

            quantities[productNo - 1] += qty;

            cout << "Product Added Successfully!\n";
        }

        cout << "Do You Want To Add More Products? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');
}

// Function to Calculate Product Total
float calculateProductTotal()
{
    float total = 0;

    for (int i = 0; i < 8; i++)
    {
        total += quantities[i] * productPrices[i];
    }

    return total;
}

// Function to Calculate GST
float calculateGST(float total)
{
    return total * 0.17;
}

// Function to Calculate Delivery Charges
float calculateDeliveryCharges()
{
    if (city == "Lahore" ||
        city == "Karachi" ||
        city == "Islamabad")
    {
        return 250;
    }
    else
    {
        return 500;
    }
}

// Function to Calculate Customer Discount
float calculateCustomerDiscount(float total)
{
    if (customerType == "New Customer")
    {
        return total * 0.05;
    }
    else
    {
        return total * 0.10;
    }
}

// Function to Calculate Order Value Discount
float calculateOrderValueDiscount(float total)
{
    if (total >= 5000 && total <= 10000)
    {
        return total * 0.05;
    }
    else if (total > 10000)
    {
        return total * 0.12;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate Payment Charges
float calculatePaymentCharges(float total)
{
    if (paymentMethod == "Debit/Credit Card")
    {
        return total * 0.025;
    }
    else
    {
        return 0;
    }
}

// Function to Display Checkout Bill
void displayCheckoutBill()
{
    float productTotal = calculateProductTotal();
    float gst = calculateGST(productTotal);
    float deliveryCharges = calculateDeliveryCharges();
    float customerDiscount = calculateCustomerDiscount(productTotal);
    float orderDiscount = calculateOrderValueDiscount(productTotal);
    float paymentCharges = calculatePaymentCharges(productTotal);

    float finalBill = productTotal +
                      gst +
                      deliveryCharges +
                      paymentCharges -
                      customerDiscount -
                      orderDiscount;

    cout << fixed << setprecision(2);

    cout << "\n========== ONLINE SHOPPING BILL ==========\n";

    cout << "User Name: " << userName << endl;
    cout << "City: " << city << endl;
    cout << "Customer Type: " << customerType << endl;

    cout << "\nProduct Total: Rs. "
         << productTotal << endl;

    cout << "GST: Rs. "
         << gst << endl;

    cout << "Delivery Charges: Rs. "
         << deliveryCharges << endl;

    cout << "Customer Discount: Rs. "
         << customerDiscount << endl;

    cout << "Order Discount: Rs. "
         << orderDiscount << endl;

    cout << "Payment Charges: Rs. "
         << paymentCharges << endl;

    cout << "------------------------------------------\n";

    cout << "Final Payable Amount: Rs. "
         << finalBill << endl;

    cout << "Thank You for Shopping :)\n";
    cout << "==========================================\n";
}

// Function to Display User Details
void displayUserDetails()
{
    cout << "\n========== USER DETAILS ==========\n";

    cout << "User Name: " << userName << endl;
    cout << "Email: " << email << endl;
    cout << "City: " << city << endl;
    cout << "Customer Type: " << customerType << endl;
    cout << "Payment Method: " << paymentMethod << endl;

    cout << "==================================\n";
}