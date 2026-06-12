#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global Variables
string clientName;
string businessName;
string businessType;
int campaignDuration;

// Platform Arrays
string platformNames[3] = {
    "Instagram",
    "Facebook",
    "LinkedIn"
};

float platformCharges[3] = {
    15000,
    12000,
    20000
};

// Selected Platform
int selectedPlatform = -1;

// Campaign Details
int staticPosts = 0;
int reelPosts = 0;
int carouselPosts = 0;

float adBudget = 0;

// Function Prototypes
void registerClient();
void displayPlatforms();
void selectPlatform();
float calculatePostDesignCost();
float calculateAdHandlingFee(float budget);
float calculateExtraDurationCharges();
float calculateGST(float amount);
float calculateDiscount(float amount);
void displayFinalCampaignBill();
void displayClientDetails();

// Main Function
int main()
{
    registerClient();

    int choice;

    do
    {
        cout << "\n========== SOCIAL MEDIA MENU ==========\n";
        cout << "1. View Platforms\n";
        cout << "2. Select Campaign Platform\n";
        cout << "3. Calculate Campaign Cost\n";
        cout << "4. View Client Details\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            displayPlatforms();
            break;

        case 2:
            selectPlatform();
            break;

        case 3:
            displayFinalCampaignBill();
            break;

        case 4:
            displayClientDetails();
            break;

        case 5:
            cout << "\nThank You for Using Campaign Management System!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}

// Function to Register Client
void registerClient()
{
    cout << "========== CLIENT REGISTRATION ==========\n";

    cout << "Enter Client Name: ";
    cin.ignore();
    getline(cin, clientName);

    cout << "Enter Business Name: ";
    getline(cin, businessName);

    int typeChoice;

    cout << "\nBusiness Type:\n";
    cout << "1. Small Business\n";
    cout << "2. Medium Business\n";
    cout << "3. Corporate Business\n";
    cout << "Enter Choice: ";
    cin >> typeChoice;

    if (typeChoice == 1)
    {
        businessType = "Small Business";
    }
    else if (typeChoice == 2)
    {
        businessType = "Medium Business";
    }
    else
    {
        businessType = "Corporate Business";
    }

    cout << "Enter Campaign Duration (Days): ";
    cin >> campaignDuration;

    cout << "\nClient Registered Successfully!\n";
}

// Function to Display Platforms
void displayPlatforms()
{
    cout << "\n========== SOCIAL MEDIA PLATFORMS ==========\n";

    for (int i = 0; i < 3; i++)
    {
        cout << i + 1 << ". "
             << platformNames[i]
             << " - Rs. "
             << platformCharges[i] << endl;
    }

    cout << "============================================\n";
}

// Function to Select Platform
void selectPlatform()
{
    displayPlatforms();

    cout << "\nSelect Platform Number: ";
    cin >> selectedPlatform;

    if (selectedPlatform < 1 || selectedPlatform > 3)
    {
        cout << "Invalid Platform Selection!\n";
        selectedPlatform = -1;
    }
    else
    {
        cout << "Platform Selected Successfully!\n";

        cout << "\nEnter Number of Static Posts: ";
        cin >> staticPosts;

        cout << "Enter Number of Reel/Video Posts: ";
        cin >> reelPosts;

        cout << "Enter Number of Carousel Posts: ";
        cin >> carouselPosts;

        cout << "Enter Advertisement Budget: ";
        cin >> adBudget;
    }
}

// Function to Calculate Post Design Cost
float calculatePostDesignCost()
{
    float staticCost = staticPosts * 1000;
    float reelCost = reelPosts * 2500;
    float carouselCost = carouselPosts * 1800;

    return staticCost + reelCost + carouselCost;
}

// Function to Calculate Ad Handling Fee
float calculateAdHandlingFee(float budget)
{
    if (budget < 50000)
    {
        return budget * 0.05;
    }
    else if (budget >= 50000 && budget <= 100000)
    {
        return budget * 0.08;
    }
    else
    {
        return budget * 0.10;
    }
}

// Function to Calculate Extra Duration Charges
float calculateExtraDurationCharges()
{
    if (campaignDuration > 30)
    {
        return (campaignDuration - 30) * 500;
    }
    else
    {
        return 0;
    }
}

// Function to Calculate GST
float calculateGST(float amount)
{
    return amount * 0.16;
}

// Function to Calculate Discount
float calculateDiscount(float amount)
{
    if (businessType == "Small Business")
    {
        return amount * 0.05;
    }
    else if (businessType == "Medium Business")
    {
        return amount * 0.08;
    }
    else
    {
        return amount * 0.10;
    }
}

// Function to Display Final Campaign Bill
void displayFinalCampaignBill()
{
    if (selectedPlatform == -1)
    {
        cout << "\nPlease Select a Platform First!\n";
        return;
    }

    float managementCharges =
        platformCharges[selectedPlatform - 1];

    float postDesignCost =
        calculatePostDesignCost();

    float handlingFee =
        calculateAdHandlingFee(adBudget);

    float extraCharges =
        calculateExtraDurationCharges();

    float subtotal =
        managementCharges +
        postDesignCost +
        adBudget +
        handlingFee +
        extraCharges;

    float gst =
        calculateGST(subtotal);

    float discount =
        calculateDiscount(subtotal);

    float finalCost =
        subtotal +
        gst -
        discount;

    cout << fixed << setprecision(2);

    cout << "\n========== SOCIAL MEDIA CAMPAIGN BILL ==========\n";

    cout << "Client Name: " << clientName << endl;
    cout << "Business Name: " << businessName << endl;
    cout << "Business Type: " << businessType << endl;

    cout << "Selected Platform: "
         << platformNames[selectedPlatform - 1] << endl;

    cout << "Campaign Duration: "
         << campaignDuration << " Days\n";

    cout << "\nPlatform Management Charges: Rs. "
         << managementCharges << endl;

    cout << "Post Design Cost: Rs. "
         << postDesignCost << endl;

    cout << "Ad Budget: Rs. "
         << adBudget << endl;

    cout << "Ad Handling Fee: Rs. "
         << handlingFee << endl;

    cout << "Extra Duration Charges: Rs. "
         << extraCharges << endl;

    cout << "GST: Rs. "
         << gst << endl;

    cout << "Discount: Rs. "
         << discount << endl;

    cout << "------------------------------------------------\n";

    cout << "Final Campaign Cost: Rs. "
         << finalCost << endl;

    cout << "================================================\n";
}

// Function to Display Client Details
void displayClientDetails()
{
    cout << "\n========== CLIENT DETAILS ==========\n";

    cout << "Client Name: " << clientName << endl;
    cout << "Business Name: " << businessName << endl;
    cout << "Business Type: " << businessType << endl;
    cout << "Campaign Duration: " << campaignDuration
         << " Days" << endl;

    if (selectedPlatform != -1)
    {
        cout << "Selected Platform: "
             << platformNames[selectedPlatform - 1] << endl;
    }
    else
    {
        cout << "Selected Platform: Not Selected Yet\n";
    }

    cout << "====================================\n";
}