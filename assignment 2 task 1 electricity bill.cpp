  
  
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global Variables
string customerName;
int customerID;
string customerType;
int installedMeters;

// Constants
const float GST_RATE = 0.18;
const float HOUSEHOLD_TAX = 0.10;
const float COMMERCIAL_TAX = 0.15;
const float ELECTRICITY_DUTY_RATE = 0.015;
const float METER_RENT = 250;
const float TV_FEE = 35;

// Function Prototypes
void registerCustomer();
void displayMenu();
float calculateConsumptionCharges(int units);
float calculateGST(float amount);
float calculateIncomeTax(float amount, string type);
float calculateElectricityDuty(float consumption);
float calculateFixedCharges(int units);
float calculateNewConnectionCharges(string type, int meterType);
void displayFinalBill(int units);
void displayCustomerDetails();

// Main Function
int main()
{
    registerCustomer();

    int choice;

    do
    {
        displayMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int units;
            cout << "\nEnter Units Consumed: ";
            cin >> units;

            if (units < 0)
            {
                cout << "Invalid Units!\n";
            }
            else
            {
                displayFinalBill(units);
            }
            break;
        }

        case 2:
        {
            int meterType;
            char properConnection;

            cout << "\nApply for:\n";
            cout << "1. First Meter\n";
            cout << "2. Second Meter\n";
            cout << "Enter Choice: ";
            cin >> meterType;

            float charges = calculateNewConnectionCharges(customerType, meterType);

            cout << "Do you want a proper new connection? (Y/N): ";
            cin >> properConnection;

            if (properConnection == 'Y' || properConnection == 'y')
            {
                charges += 250000;
            }

            cout << "\n===== NEW CONNECTION DETAILS =====\n";
            cout << "Total New Connection Charges: Rs. " << charges << endl;
            cout << "==================================\n";

            break;
        }

        case 3:
            displayCustomerDetails();
            break;

        case 4:
            cout << "\nThank You for Using LESCO Billing System!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 4);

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

    cout << "\nSelect Customer Type:\n";
    cout << "1. Household\n";
    cout << "2. Commercial\n";
    cout << "Enter Choice: ";
    cin >> typeChoice;

    if (typeChoice == 1)
    {
        customerType = "Household";
    }
    else
    {
        customerType = "Commercial";
    }

    cout << "\nNumber of Meters Installed:\n";
    cout << "1. First Meter\n";
    cout << "2. Second Meter\n";
    cout << "Enter Choice: ";
    cin >> installedMeters;

    cout << "\nCustomer Registered Successfully!\n";
}

// Function to Display Menu
void displayMenu()
{
    cout << "\n========== LESCO MAIN MENU ==========\n";
    cout << "1. Calculate Monthly Electricity Bill\n";
    cout << "2. Apply for New Electricity Connection\n";
    cout << "3. View Customer Details\n";
    cout << "4. Exit Program\n";
    cout << "Enter Your Choice: ";
}

// Function to Calculate Consumption Charges
float calculateConsumptionCharges(int units)
{
    float slabRates[8] = {12.21, 14.53, 31.51, 38.41,
                          41.62, 43.04, 44.18, 49.10};

    float charges = 0;

  /*  if (units <= 100)
    {
        charges = units * slabRates[0];
    }
    else if (units <= 200)
    {
        charges = (100 * slabRates[0]) +
                  ((units - 100) * slabRates[1]);
    }
    else if (units <= 300)
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  ((units - 200) * slabRates[2]);
    }
    else if (units <= 400)
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  (100 * slabRates[2]) +
                  ((units - 300) * slabRates[3]);
    }
    else if (units <= 500)
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  (100 * slabRates[2]) +
                  (100 * slabRates[3]) +
                  ((units - 400) * slabRates[4]);
    }
    else if (units <= 600)
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  (100 * slabRates[2]) +
                  (100 * slabRates[3]) +
                  (100 * slabRates[4]) +
                  ((units - 500) * slabRates[5]);
    }
    else if (units <= 700)
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  (100 * slabRates[2]) +
                  (100 * slabRates[3]) +
                  (100 * slabRates[4]) +
                  (100 * slabRates[5]) +
                  ((units - 600) * slabRates[6]);
    }
    else
    {
        charges = (100 * slabRates[0]) +
                  (100 * slabRates[1]) +
                  (100 * slabRates[2]) +
                  (100 * slabRates[3]) +
                  (100 * slabRates[4]) +
                  (100 * slabRates[5]) +
                  (100 * slabRates[6]) +
                  ((units - 700) * slabRates[7]);
    }

    return charges;*/
     if (units <= 100)
    {
        charges = units * slabRates[0];
    }
    else if (units <= 200)
    {
        charges = (units * slabRates[1]);
    }
    else if (units <= 300)
    {
        charges = (units * slabRates[2]);
    }
    else if (units <= 400)
    {
        charges = (units * slabRates[3]);
    }
    else if (units <= 500)
    {
        charges = (units * slabRates[4]);
    }
    else if (units <= 600)
    {
        charges = (units * slabRates[5]);
    }
    else if (units <= 700)
    {
        charges = (units * slabRates[6]);
    }
    else
    {
        charges = (units * slabRates[7]);
    }

    return charges;
}

// Function to Calculate GST
float calculateGST(float amount)
{
    return amount * GST_RATE;
}

// Function to Calculate Income Tax
float calculateIncomeTax(float amount, string type)
{
    if (type == "Household")
    {
        return amount * HOUSEHOLD_TAX;
    }
    else
    {
        return amount * COMMERCIAL_TAX;
    }
}

// Function to Calculate Electricity Duty
float calculateElectricityDuty(float consumption)
{
    return consumption * ELECTRICITY_DUTY_RATE;
}

// Function to Calculate Fixed Charges
float calculateFixedCharges(int units)
{
    if (units >= 301 && units <= 400)
    {
        return 200;
    }
    else if (units >= 401 && units <= 500)
    {
        return 400;
    }
    else if (units >= 501 && units <= 600)
    {
        return 600;
    }
    else if (units >= 601 && units <= 700)
    {
        return 800;
    }
    else if (units > 700)
    {
        return 1000;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate New Connection Charges
float calculateNewConnectionCharges(string type, int meterType)
{
    float meterCost = 12000;
    float cableCost = 5000;
    float securityCost = 8000;
    float additionalCharges = 0;

    if (type == "Household")
    {
        if (meterType == 1)
        {
            additionalCharges = 2500;
        }
        else
        {
            additionalCharges = 5000;
        }
    }
    else
    {
        if (meterType == 1)
        {
            additionalCharges = 35000;
        }
        else
        {
            additionalCharges = 70000;
        }
    }

    return meterCost + cableCost + securityCost + additionalCharges;
}

// Function to Display Final Bill
void displayFinalBill(int units)
{
    float consumptionCharges = calculateConsumptionCharges(units);
    float electricityDuty = calculateElectricityDuty(consumptionCharges);
    float fixedCharges = calculateFixedCharges(units);

    float subtotal = consumptionCharges +
                     electricityDuty +
                     fixedCharges +
                     METER_RENT +
                     TV_FEE;

    float gst = calculateGST(subtotal);
    float incomeTax = calculateIncomeTax(subtotal, customerType);

    float totalBill = subtotal + gst + incomeTax;

    cout << fixed << setprecision(2);

    cout << "\n========== LESCO ELECTRICITY BILL ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Customer ID: " << customerID << endl;
    cout << "Customer Type: " << customerType << endl;
    cout << "Units Consumed: " << units << endl;

    cout << "\nElectricity Consumption Charges: Rs. "
         << consumptionCharges << endl;

    cout << "Electricity Duty: Rs. "
         << electricityDuty << endl;

    cout << "Fixed Charges: Rs. "
         << fixedCharges << endl;

    cout << "Meter Rent: Rs. "
         << METER_RENT << endl;

    cout << "TV Fee: Rs. "
         << TV_FEE << endl;

    cout << "GST: Rs. "
         << gst << endl;

    cout << "Income Tax: Rs. "
         << incomeTax << endl;

    cout << "\nTotal Payable Bill: Rs. "
         << totalBill << endl;

    cout << "============================================\n";
}

// Function to Display Customer Details
void displayCustomerDetails()
{
    cout << "\n========== CUSTOMER DETAILS ==========\n";

    cout << "Customer Name: " << customerName << endl;
    cout << "Customer ID: " << customerID << endl;
    cout << "Customer Type: " << customerType << endl;

    if (installedMeters == 1)
    {
        cout << "Installed Meter: First Meter\n";
    }
    else
    {
        cout << "Installed Meter: Second Meter\n";
    }

    cout << "======================================\n";
}