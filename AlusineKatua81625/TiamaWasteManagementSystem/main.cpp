#include <iostream>
#include "Admin.h"
#include "Worker.h"
#include "Client.h"

using namespace std;

Admin adminSystem;

Worker workers[100];
int totalWorkers = 0;

Job requests[100];
int totalRequests = 0;

void workerMenu();
void clientMenu();
void adminMenu();

void workerMenu()
{
    int choice;

    do
    {
        cout << "\n WORKER MENU \n";
        cout << "\n \n";
        cout << "1. Add Worker\n";
        cout << "2. View Worker\n";
        cout << "3. Logout\n";
        cout << "4. Admin Login\n";
        cout << "Choose: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            int id;
            string fullname, password;
            string location, email, contact;

            cout << "\nEnter Worker ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Full Name: ";
            getline(cin, fullname);

            cout << "Enter Password: ";
            getline(cin, password);

            cout << "Enter Location: ";
            getline(cin, location);

            cout << "Enter Email: ";
            getline(cin, email);

            cout << "Enter Contact: ";
            getline(cin, contact);

            workers[totalWorkers].setUserData(
                id, fullname, password,
                location, email, contact
            );

            totalWorkers++;

            cout << "\nWorker Added Successfully.\n";

            break;
        }

        case 2:

            if(totalWorkers == 0)
            {
                cout << "\nNo Workers Found.\n";
            }
            else
            {
                for(int i = 0; i < totalWorkers; i++)
                {
                    cout << "\n WORKER \n";
                    workers[i].displayUser();
                }
            }

            break;

        case 3:
            cout << "\nLogging Out...\n";
            break;

        case 4:
            adminMenu();
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while(choice != 3);
}

void clientMenu()
{
    int choice;

    do
    {
        cout << "\n CLIENT MENU \n";
         cout << "\n  \n";
        cout << "1. Create Pickup Request\n";
        cout << "2. View Request\n";
        cout << "3. Logout\n";
        cout << "4. Admin Login\n";
        cout << "Choose: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            int id;
            string name, address;
            string email, contact, waste;

            cout << "\nEnter Client Job ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Client Full Name: ";
            getline(cin, name);

            cout << "Enter Address: ";
            getline(cin, address);

            cout << "Enter Email: ";
            getline(cin, email);

            cout << "Enter Contact: ";
            getline(cin, contact);

            cout << "Enter Waste Type: ";
            getline(cin, waste);

            requests[totalRequests].setJob(
                id, name, address, waste
            );

            totalRequests++;

            cout << "\nPickup Request Created.\n";

            break;
        }

        case 2:

            if(totalRequests == 0)
            {
                cout << "\nNo Requests Found.\n";
            }
            else
            {
                for(int i = 0; i < totalRequests; i++)
                {
                    cout << "\n REQUEST \n";
                      cout << "\n REQUEST \n";
                    requests[i].displayJob();
                }
            }

            break;

        case 3:
            cout << "\nLogging Out...\n";
            break;

        case 4:
            adminMenu();
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while(choice != 3);
}

void adminMenu()
{
    string name, pass;
    int id;

    cout << "\n ADMIN LOGIN \n";



    cin.ignore();

    cout << "Enter Admin Name: ";
    getline(cin, name);

    cout << "Enter Admin ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Password: ";
    getline(cin, pass);

    if(adminSystem.login(name, id, pass))
    {
        int choice;

        do
        {
            cout << "\n ADMIN PANEL \n";
            cout << "\ \n";

            cout << "1. Assign Job\n";
            cout << "2. View Job\n";
            cout << "3. Delete Job\n";
            cout << "4. Admin Login\n";
            cout << "5. Update Job\n";
            cout << "6. Generate Report\n";
            cout << "7. View Request\n";
            cout << "8. Worker\n";
            cout << "9. Client\n";
            cout << "10. Exit\n";

            cout << "Choose: ";
            cin >> choice;

            switch(choice)
            {
            case 1:
                adminSystem.dispatcher.assignJob();
                break;

            case 2:
                adminSystem.dispatcher.viewJobs();
                break;

            case 3:
                adminSystem.dispatcher.deleteJob();
                break;

            case 4:
                adminMenu();
                break;

            case 5:
                adminSystem.dispatcher.updateJob();
                break;

            case 6:
                adminSystem.dispatcher.generateReport();
                break;

            case 7:

                if(totalRequests == 0)
                {
                    cout << "\nNo Requests Available.\n";
                }
                else
                {
                    for(int i = 0; i < totalRequests; i++)
                    {
                        requests[i].displayJob();
                    }
                }

                break;

            case 8:
                workerMenu();
                break;

            case 9:
                clientMenu();
                break;

            case 10:
                cout << "\nSystem Closed.\n";
                exit(0);

            default:
                cout << "\nInvalid Choice.\n";
            }

        } while(choice != 10);
    }
    else
    {
        cout << "\nInvalid Admin Login.\n";
    }
}

int main()
{
 cout << "\n  \n";
    cout << " TIAMA WASTE MANAGEMENT SYSTEM\n";
     cout << "\n  \n";


    adminMenu();

    return 0;
}
