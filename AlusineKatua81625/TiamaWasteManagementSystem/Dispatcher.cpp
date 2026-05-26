#include "Dispatcher.h"

Dispatcher::Dispatcher()
{
    totalJobs = 0;
}

void Dispatcher::assignJob()
{
    int id;
    string name, address, waste;

    cout << "\nEnter Job ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Client Full Name: ";
    getline(cin, name);

    cout << "Enter Full Address: ";
    getline(cin, address);

    cout << "Enter Waste Type: ";
    getline(cin, waste);

    jobs[totalJobs].setJob(id, name, address, waste);

    totalJobs++;

    cout << "\nJob Assigned Successfully.\n";
}

void Dispatcher::viewJobs()
{
    if (totalJobs == 0)
    {
        cout << "\nNo Jobs Available.\n";
        return;
    }

    for (int i = 0; i < totalJobs; i++)
    {
        cout << "\n========== JOB ==========\n";
        jobs[i].displayJob();
    }
}

void Dispatcher::deleteJob()
{
    int id;

    cout << "\nEnter Job ID to Delete: ";
    cin >> id;

    for (int i = 0; i < totalJobs; i++)
    {
        if (jobs[i].getJobId() == id)
        {
            for (int j = i; j < totalJobs - 1; j++)
            {
                jobs[j] = jobs[j + 1];
            }

            totalJobs--;

            cout << "\nJob Deleted Successfully.\n";
            return;
        }
    }

    cout << "\nJob Not Found.\n";
}

void Dispatcher::updateJob()
{
    int id;
    string name, address, waste;

    cout << "\nEnter Job ID to Update: ";
    cin >> id;

    cin.ignore();

    for (int i = 0; i < totalJobs; i++)
    {
        if (jobs[i].getJobId() == id)
        {
            cout << "Enter New Client Name: ";
            getline(cin, name);

            cout << "Enter New Address: ";
            getline(cin, address);

            cout << "Enter New Waste Type: ";
            getline(cin, waste);

            jobs[i].setJob(id, name, address, waste);

            cout << "\nJob Updated Successfully.\n";
            return;
        }
    }

    cout << "\nJob Not Found.\n";
}

void Dispatcher::generateReport()
{
    cout << "\n========== REPORT ==========\n";
    cout << "Total Jobs: " << totalJobs << endl;
}
