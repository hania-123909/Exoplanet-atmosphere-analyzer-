
#include <iostream>
#include <string>
using namespace std;

class Planet
{
public:
    int id;
    string name;
    float temperature;
    float pressure;
};

int main()
{
    Planet p[10];
    int n = 5;
    int choice, id;
    float temp, sum, min, max;

    p[0] = {1,"Proxima_b",-39,1.1};
    p[1] = {2,"Kepler_22b",22,2.4};
    p[2] = {3,"TRAPPIST_1e",-22,1.0};
    p[3] = {4,"Kepler_452b",15,1.5};
    p[4] = {5,"Pegasi_51b",1000,3.2};

    do
    {
        cout << "\n===== EXOPLANET ANALYZER =====";
        cout << "\n1. Display Planets";
        cout << "\n2. Add Planet";
        cout << "\n3. Search Planet";
        cout << "\n4. Update Temperature";
        cout << "\n5. Temperature Analysis";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if(choice == 1)
        {
            for(int i=0; i<n; i++)
            {
                cout << "\nID: " << p[i].id;
                cout << "\nName: " << p[i].name;
                cout << "\nTemperature: " << p[i].temperature;
                cout << "\nPressure: " << p[i].pressure;
                cout << "\n------------------";
            }
        }

        else if(choice == 2)
        {
            if(n < 10)
            {
                cout << "Enter ID: ";
                cin >> p[n].id;
                cout << "Enter Name: ";
                cin >> p[n].name;
                cout << "Enter Temperature: ";
                cin >> p[n].temperature;
                cout << "Enter Pressure: ";
                cin >> p[n].pressure;
                n++;
                cout << "Planet Added!";
            }
            else
                cout << "Storage Full!";
        }

        else if(choice == 3)
        {
            cout << "Enter Planet ID: ";
            cin >> id;

            int found = 0;

            for(int i=0; i<n; i++)
            {
                if(p[i].id == id)
                {
                    cout << "Planet: " << p[i].name;
                    cout << "\nTemperature: " << p[i].temperature;
                    found = 1;
                }
            }

            if(found == 0)
                cout << "Planet Not Found!";
        }

        else if(choice == 4)
        {
            cout << "Enter Planet ID: ";
            cin >> id;

            for(int i=0; i<n; i++)
            {
                if(p[i].id == id)
                {
                    cout << "Enter New Temperature: ";
                    cin >> p[i].temperature;
                    cout << "Updated Successfully!";
                }
            }
        }

        else if(choice == 5)
        {
            sum = 0;
            min = p[0].temperature;
            max = p[0].temperature;

            for(int i=0; i<n; i++)
            {
                sum += p[i].temperature;

                if(p[i].temperature < min)
                    min = p[i].temperature;

                if(p[i].temperature > max)
                    max = p[i].temperature;
            }

            cout << "\nMinimum: " << min;
            cout << "\nMaximum: " << max;
            cout << "\nAverage: " << sum/n;
        }

        else if(choice != 6)
            cout << "Invalid Choice!";

    }while(choice != 6);

    cout << "\nProgram Closed!";
    return 0;
}

