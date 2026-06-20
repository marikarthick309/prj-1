#include <iostream>
#include <string>
using namespace std;

class Parking
{
    int vehicle_number, slot;
    double entry_time, exit_time, rate, total;
    string vehicle_type;

public:
    void getdata(int v, int s, double en, double ex, double r, string ve)
    {
        vehicle_number = v;
        slot = s;
        entry_time = en;
        exit_time = ex;
        rate = r;
        vehicle_type = ve;
    }

    void display()
    {
        cout << "\n--- Parking Details ---" << endl;
        cout << "Vehicle Number : " << vehicle_number << endl;
        cout << "Vehicle Type   : " << vehicle_type << endl;
        cout << "Slot Number    : " << slot << endl;
        cout << "Entry Time     : " << entry_time << endl;
        cout << "Exit Time      : " << exit_time << endl;

        total = rate * (exit_time - entry_time);

        cout << "Total Bill     : Rs." << total << endl;
    }
};

int main()
{
    int vehicle, slots, n, i, choice;
    double ra, entry, ex;
    string name;

    cout << "Enter Total Number of Parking Slots: ";
    cin >> n;

    Parking *p = new Parking[n];

    for (i = 0; i < n; i++)
    {
        cout << "\nEnter Choice (1 = Park, 0 = Skip): ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter Vehicle Number: ";
            cin >> vehicle;

            cout << "Enter Slot Number: ";
            cin >> slots;

            cout << "Enter Entry Time: ";
            cin >> entry;

            cout << "Enter Exit Time: ";
            cin >> ex;

            cout << "Enter Vehicle Type: ";
            cin >> name;

            cout << "Enter Rate Per Hour: ";
            cin >> ra;

            p[i].getdata(vehicle, slots, entry, ex, ra, name);
            p[i].display();
        }
        else
        {
            cout << "Slot Skipped" << endl;
        }
    }

    delete[] p;

    return 0;
}