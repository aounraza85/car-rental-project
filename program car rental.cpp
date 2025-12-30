#include <iostream>
#include <string>
using namespace std;


struct Cars
{
    
    string company[9] = {"Suzuki", "Volkswagen", "BMW", "Audi", "KIA",
                         "Tesla", "Mercedes", "Toyota", "Ford"};

    string model[9] = {"800", "2020", "Q7", "R8", "Seltos",
                       "S-Series", "Benz", "GLI", "Mustang"};

    string color[9] = {"Yellow", "Black", "Red", "Brown", "Blue",
                       "Silver", "Black", "Grey", "Red"};

    string max_speed[9] = {"130 Km/h", "200 Km/h", "300 Km/h", "250 Km/h",
                           "320 Km/h", "400 Km/h", "200 Km/h", "250 Km/h", "280 Km/h"};

    int price[9] = {10000, 20000, 50000, 40000, 50000, 60000, 55000, 20000, 15000};

} car;

struct LeaseInfo
{
    string name;
    string nationalID;
    int payment;
} lease;

void Menu()
{
    cout << "\n\nAvailable Cars:\n";
    for (int i = 0; i < 9; i++)
    {
        cout << i + 1 << " - " << car.company[i] << endl;
    }
}

void showDetails(int index)
{
    index -= 1;
    

    cout << "\n\nYou Selected: " << car.company[index] << "\n\n";
    cout << "-----------------------------------\n";
    cout << "Model       : " << car.model[index] << endl;
    cout << "Color       : " << car.color[index] << endl;
    cout << "Max Speed   : " << car.max_speed[index] << endl;
    cout << "Price       : " << car.price[index] << endl;
    cout << "-----------------------------------\n\n";
}

void checkLease(int index)
{
    if (lease.payment >= car.price[index])
    {
        cout << "\nPayment successful! Car rented.\n";
    }
    else
    {
        cout << "\nInsufficient amount. Cannot rent this car.\n";
    }
}

void userInput(int choice)
{
    
    int index = choice - 1;

    cout << "Please enter your details:\n";

    cout << "Enter your Name: ";
    cin >> lease.name;

    cout << "Enter your National ID: ";
    cin >> lease.nationalID;

    cout << "Enter payment amount: ";
    cin >> lease.payment;

    checkLease(index);
}

void login()
{
    cout << "Login Successful (Dummy Login)\n\n";
}

int main()
{
    login();
    int choice;
    string decide = "yes";

   
    cout << "----------------------------------------\n";
    cout << "        WELCOME TO CAR RENTAL SHOWROOM\n";
    cout << "----------------------------------------\n\n";

    while (true)
    {
        Menu();
        cout << "\nYour Choice (1-9): ";
        cin >> choice;

        if (choice < 1 || choice > 9)
        {
            cout << "Invalid choice. Try again.\n";
            continue;
        }

        showDetails(choice);

        cout << "Do you want to rent this car? (yes/no/exit): ";
        cin >> decide;

        if (decide == "exit")
        {
            cout << "\nThank you for visiting!\n";
            break;
        }
        else if (decide == "yes")
        {
            userInput(choice);

            cout << "\nDo you want to continue renting? (yes/no): ";
            cin >> decide;

            if (decide == "no")
            {
                cout << "\nThank you! Have a nice day.\n";
                break;
            }
            
        }
        else
        {
            cout << "\nReturning to menu...\n\n";
        }
    }

    return 0;
}
