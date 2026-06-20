#include <iostream>
using namespace std;

const int totalSlots = 10;
string vehicle[totalSlots];

void displaySlots()
{
    cout << "\nSlot Status:\n";

    for(int i = 0; i < totalSlots; i++)
    {
        cout << "Slot " << i + 1 << " : ";

        if(vehicle[i] == "")
            cout << "Free\n";
        else
            cout << "Occupied (" << vehicle[i] << ")\n";
    }
}

void vehicleEnter()
{
    int slot;
    string license;

    cout << "Enter slot number: ";
    cin >> slot;

    if(slot < 1 || slot > totalSlots)
    {
        cout << "This slot does not exist\n";
        return;
    }

    if(vehicle[slot - 1] == "")
    {
        cout << "Enter vehicle license: ";
        cin >> license;

        vehicle[slot - 1] = license;
        cout << "Vehicle Parked\n";
    }
    else
    {
        cout << "Slot Already Occupied\n";
    }
}

void vehicleExit()
{
    int slot;

    cout << "Enter slot number: ";
    cin >> slot;

    if(slot < 1 || slot > totalSlots)
    {
        cout << "This slot does not exist\n";
        return;
    }

    if(vehicle[slot - 1] != "")
    {
        vehicle[slot - 1] = "";
        cout << "Vehicle Removed\n";
    }
    else
    {
        cout << "Slot Already Free\n";
    }
}

void totalInfo()
{
    cout << "Total Slots: " << totalSlots << endl;
}

int main()
{
    int choice;

    do
    {
        cout << "\n--- Parking Management ---\n";
        cout << "1. Display Slots\n";
        cout << "2. Vehicle Enter\n";
        cout << "3. Vehicle Exit\n";
        cout << "4. Total Slots\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                displaySlots();
                break;

            case 2:
                vehicleEnter();
                break;

            case 3:
                vehicleExit();
                break;

            case 4:
                totalInfo();
                break;

            case 5:
                cout << "Parking System Closed\n";
                break;

            default:
                cout << "Invalid Input\n";
        }

    } while(choice != 5);

    return 0;
}