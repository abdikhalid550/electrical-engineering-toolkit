#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    double voltage, current, resistance;

    cout << fixed << setprecision(4);

    while (true) {
        cout << "\nElectrical Engineering Toolkit\n";
        cout << "1. Calculate Voltage\n";
        cout << "2. Calculate Current\n";
        cout << "3. Calculate Resistance\n";
        cout << "4. Calculate Power\n";
        cout << "5. Exit\n";
        cout << "Select an option: ";

        if (!(cin >> choice)) return 1;

        switch (choice) {
            case 1:
                cout << "Enter current (A) and resistance (ohms): ";
                if (!(cin >> current >> resistance)) return 1;
                cout << "Voltage: " << current * resistance << " V\n";
                break;

            case 2:
                cout << "Enter voltage (V) and resistance (ohms): ";
                if (!(cin >> voltage >> resistance)) return 1;
                if (resistance > 0)
                    cout << "Current: " << voltage / resistance << " A\n";
                else
                    cout << "Resistance must be positive.\n";
                break;

            case 3:
                cout << "Enter voltage (V) and current (A): ";
                if (!(cin >> voltage >> current)) return 1;
                if (current != 0)
                    cout << "Resistance: " << voltage / current << " ohms\n";
                else
                    cout << "Current cannot be zero.\n";
                break;

            case 4:
                cout << "Enter voltage (V) and current (A): ";
                if (!(cin >> voltage >> current)) return 1;
                cout << "Power: " << voltage * current << " W\n";
                break;

            case 5:
                return 0;

            default:
                cout << "Invalid option.\n";
        }
    }
}
