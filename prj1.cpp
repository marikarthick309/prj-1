#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

class Vehicle
{
    char vno[20], pno[20], name[50], vtype[20];
    float entrytime;
    int slotno;
    int rs;

public:
    void get(char na[], char v[], char p[], char type[], float t)
    {
        strcpy(name, na);
        strcpy(vno, v);
        strcpy(pno, p);
        strcpy(vtype, type);
        entrytime = t;
    }

    int assignSlot(int bike[], int car[])
    {
        if (strcmp(vtype, "bike") == 0 || strcmp(vtype, "Bike") == 0)
        {
            for (int i = 0; i < 10; i++)
            {
                if (bike[i] == 0)
                {
                    bike[i] = 1;
                    slotno = i + 1;
                    rs = 30;
                    return 1;
                }
            }
            return 0;
        }

        else if (strcmp(vtype, "car") == 0 || strcmp(vtype, "Car") == 0)
        {
            for (int i = 0; i < 10; i++)
            {
                if (car[i] == 0)
                {
                    car[i] = 1;
                    slotno = i + 11;
                    rs = 50;
                    return 1;
                }
            }
            return 0;
        }

        cout << "Invalid Vehicle Type!" << endl;
        return 0;
    }

    void display()
    {
        cout << "\n----- Parking Details -----" << endl;
        cout << "Name: " << name << endl;
        cout << "Phone Number: " << pno << endl;
        cout << "Vehicle Number: " << vno << endl;
        cout << "Vehicle Type: " << vtype << endl;
        cout << "Entry Time: " << entrytime << endl;
        cout << "Slot Number: " << slotno << endl;
        cout << "Charges: Rs " << rs << endl;
    }
};

int main()
{
    Vehicle v;
    char na[50], vn[20], pn[20], vt[20];
    float time;

    int bike[10] = {0};
    int car[10] = {0};

    cout << "Enter Name: ";
    cin >> na;

    cout << "Enter Vehicle Number: ";
    cin >> vn;

    cout << "Enter Phone Number: ";
    cin >> pn;

    try
    {
        if (strlen(pn) != 10)
            throw "Phone Number must be exactly 10 digits";

        for (int i = 0; pn[i] != '\0'; i++)
        {
            if (!isdigit(pn[i]))
                throw "Phone Number should contain only digits";
        }
    }
    catch (const char *msg)
    {
        cout << msg << endl;
        return 0;
    }

    cout << "Enter Vehicle Type (bike/car): ";
    cin >> vt;

    cout << "Enter Entry Time: ";
    cin >> time;

    v.get(na, vn, pn, vt, time);

    if (v.assignSlot(bike, car))
        v.display();
    else
        cout << "Sorry! No parking slot available." << endl;

    return 0;
}