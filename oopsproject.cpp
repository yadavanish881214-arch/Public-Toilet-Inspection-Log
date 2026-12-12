
#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

class Facility {
public:
    string name, location;

    Facility(string n, string l) {
        name = n;
        location = l;
    }
};

class Inspection {
public:
    static int count;
    Facility *f;
    int c, w, l, id;

    Inspection(Facility &obj, int a, int b, int d) {
        if (a < 0 || a > 10 || b < 0 || b > 10 ||
            d < 0 || d > 10)
            throw "Invalid score! Enter 0 to 10.";

        f = &obj;
        c = a;
        w = b;
        l = d;
        id = ++count;
    }

    void save() {
        ofstream file("inspections.txt", ios::app);

        if (!file)
            throw "File could not be opened!";

        file << id << "|" << f->name << "|" << f->location
             << "|" << c << "|" << w << "|" << l << endl;

        file.close();
        cout << "Record saved successfully!\n";
    }
};

int Inspection::count = 0;

class Inspector {
public:
    void showRecords(bool failed) {
        ifstream file("inspections.txt");

        if (!file) {
            cout << "No records found!\n";
            return;
        }

        int id, c, w, l;
        string name, location;
        bool found = false;

        while (file >> id) {
            file.ignore(numeric_limits<streamsize>::max(), '|');
            getline(file, name, '|');
            getline(file, location, '|');

            file >> c;
            file.ignore();
            file >> w;
            file.ignore();
            file >> l;
            file.ignore(numeric_limits<streamsize>::max(), '\n');

            if (!failed || c < 5 || w < 5 || l < 5) {
                cout << "\nID: " << id;
                cout << "\nName: " << name;
                cout << "\nLocation: " << location;
                cout << "\nCleanliness: " << c;
                cout << "\nWater: " << w;
                cout << "\nLighting: " << l << "\n";
                found = true;
            }
        }

        if (!found)
            cout << "No failing facilities found!\n";

        file.close();
    }
};

int main() {
    Inspector in;
    int ch;

    do {
        cout << "\n===== Public Toilet Inspection =====\n";
        cout << "1. Add Inspection\n";
        cout << "2. Show All Records\n";
        cout << "3. Show Failed Facilities\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> ch)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a valid number!\n";
            continue;
        }

        try {
            if (ch == 1) {
                string n, loc;
                int c, w, l;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Facility Name: ";
                getline(cin, n);

                cout << "Location: ";
                getline(cin, loc);

                cout << "Cleanliness: ";
                if (!(cin >> c))
                    throw "Enter numbers only!";

                cout << "Water: ";
                if (!(cin >> w))
                    throw "Enter numbers only!";

                cout << "Lighting: ";
                if (!(cin >> l))
                    throw "Enter numbers only!";

                Facility f(n, loc);
                Inspection obj(f, c, w, l);
                obj.save();
            }
            else if (ch == 2) {
                in.showRecords(false);
            }
            else if (ch == 3) {
                in.showRecords(true);
            }
            else if (ch == 4) {
                cout << "Thank you!\n";
            }
            else {
                cout << "Invalid choice!\n";
            }
        }
        catch (const char *e) {
            cout << "Error: " << e << endl;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }

    } while (ch != 4);

    return 0;
}

