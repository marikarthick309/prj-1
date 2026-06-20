
#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;

const int BIKE_SLOTS = 10;
const int CAR_SLOTS  = 10;
const int TOTAL_SLOTS = 20;

struct Slot {
    int id;
    bool occupied;
    string vehicle_no;
    string vehicle_type;
};

class ParkingSystem {
private:
    Slot slots[TOTAL_SLOTS];

public:
    ParkingSystem() {
        for (int i = 0; i < TOTAL_SLOTS; i++) {
            slots[i].id = i + 1;
            slots[i].occupied = false;
            slots[i].vehicle_no = "";
            slots[i].vehicle_type = "";
        }
    }

    void autoPark() {
        char name[20], phone[20], vno[20], type[10];
        float time;

        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Phone Number: ";
        cin >> phone;

        if (strlen(phone) != 10) {
            cout << "Invalid Phone Number\n";
            return;
        }

        cout << "Enter Vehicle Number: ";
        cin >> vno;
        cout << "Enter Vehicle Type (bike/car): ";
        cin >> type;
        cout << "Enter Entry Time: ";
        cin >> time;

        if (strcmp(type, "bike") == 0 || strcmp(type, "Bike") == 0) {
            for (int i = 0; i < BIKE_SLOTS; i++) {
                if (!slots[i].occupied) {
                    slots[i].occupied = true;
                    slots[i].vehicle_no = vno;
                    slots[i].vehicle_type = "Bike";
                    cout << "Bike parked at slot " << slots[i].id << " | Charges Rs 30\n";
                    return;
                }
            }
            cout << "No Bike Slots Available\n";
        }
        else if (strcmp(type, "car") == 0 || strcmp(type, "Car") == 0) {
            for (int i = BIKE_SLOTS; i < TOTAL_SLOTS; i++) {
                if (!slots[i].occupied) {
                    slots[i].occupied = true;
                    slots[i].vehicle_no = vno;
                    slots[i].vehicle_type = "Car";
                    cout << "Car parked at slot " << slots[i].id << " | Charges Rs 50\n";
                    return;
                }
            }
            cout << "No Car Slots Available\n";
        }
        else {
            cout << "Invalid Vehicle Type\n";
        }
    }

    void manualPark() {
        int slot;
        string vno;

        cout << "Enter Slot Number: ";
        cin >> slot;

        if (slot < 1 || slot > TOTAL_SLOTS) {
            cout << "Invalid Slot\n";
            return;
        }

        if (!slots[slot - 1].occupied) {
            cout << "Enter Vehicle Number: ";
            cin >> vno;
            slots[slot - 1].occupied = true;
            slots[slot - 1].vehicle_no = vno;
            cout << "Vehicle Parked Successfully\n";
        } else {
            cout << "Slot Already Occupied\n";
        }
    }

    void vehicleExit() {
        int slot;
        cout << "Enter Slot Number: ";
        cin >> slot;

        if (slot < 1 || slot > TOTAL_SLOTS) {
            cout << "Invalid Slot\n";
            return;
        }

        if (slots[slot - 1].occupied) {
            slots[slot - 1].occupied = false;
            slots[slot - 1].vehicle_no = "";
            slots[slot - 1].vehicle_type = "";
            cout << "Vehicle Removed\n";
        } else {
            cout << "Slot Already Free\n";
        }
    }

    void searchByVehicle() {
        string vno;
        cout << "Enter Vehicle Number: ";
        cin >> vno;

        for (int i = 0; i < TOTAL_SLOTS; i++) {
            if (slots[i].occupied && slots[i].vehicle_no == vno) {
                cout << "Vehicle found at Slot " << slots[i].id << endl;
                return;
            }
        }
        cout << "Vehicle Not Found\n";
    }

    void searchBySlot() {
        int slot;
        cout << "Enter Slot Number: ";
        cin >> slot;

        if (slot < 1 || slot > TOTAL_SLOTS) {
            cout << "Invalid Slot\n";
            return;
        }

        if (slots[slot - 1].occupied)
            cout << "Occupied by Vehicle: " << slots[slot - 1].vehicle_no << endl;
        else
            cout << "Slot is Free\n";
    }

    void displaySlots() {
        cout << "\nSlot Status\n";
        for (int i = 0; i < TOTAL_SLOTS; i++) {
            cout << "Slot " << slots[i].id << " : ";
            if (slots[i].occupied)
                cout << "Occupied (" << slots[i].vehicle_no << ")\n";
            else
                cout << "Free\n";
        }
    }

    void billing() {
        int hours;
        double rate;
        string type;

        cout << "Enter Vehicle Type (bike/car): ";
        cin >> type;
        cout << "Enter No of Hours: ";
        cin >> hours;

        if (type == "bike")
            rate = 30;
        else if (type == "car")
            rate = 50;
        else {
            cout << "Invalid Vehicle Type\n";
            return;
        }

        cout << "Total Bill: Rs " << rate * hours << endl;
    }
};

int main() {
    ParkingSystem ps;
    int choice;

    do {
        cout << "\n==== PARKING MANAGEMENT SYSTEM ====\n";
        cout << "1. Auto Vehicle Entry\n";
        cout << "2. Manual Vehicle Entry\n";
        cout << "3. Vehicle Exit\n";
        cout << "4. Search by Vehicle Number\n";
        cout << "5. Search by Slot Number\n";
        cout << "6. Display All Slots\n";
        cout << "7. Billing\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: ps.autoPark(); break;
            case 2: ps.manualPark(); break;
            case 3: ps.vehicleExit(); break;
            case 4: ps.searchByVehicle(); break;
            case 5: ps.searchBySlot(); break;
            case 6: ps.displaySlots(); break;
            case 7: ps.billing(); break;
            case 8: cout << "System Closed\n"; break;
            default: cout << "Invalid Choice\n";
        }
    } while (choice != 8);

    return 0;