#include "WasteManagementSystem.h"
#include "Report.h"

void WasteManagementSystem::addWorker()
{
    int id;
    string fullName;
    string username;
    string password;

    cout << "\nEnter Worker ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Full Name: ";
    getline(cin, fullName);

    cout << "Enter Username: ";
    getline(cin, username);

    cout << "Enter Password: ";
    getline(cin, password);

    Worker worker(id, fullName, username, password);

    workers.push_back(worker);

    cout << "\nWorker Added Successfully.\n";
}

void WasteManagementSystem::viewWorkers()
{
    if (workers.empty())
    {
        cout << "\nNo Workers Available.\n";
        return;
    }

    for (int i = 0; i < workers.size(); i++)
    {
        cout << "\n==========\n";
        workers[i].displayWorker();
    }
}

void WasteManagementSystem::createJob()
{
    int jobId;
    string clientName;
    string location;
    string wasteType;

    cout << "\nEnter Job ID: ";
    cin >> jobId;
    cin.ignore();

    cout << "Enter Client Full Name: ";
    getline(cin, clientName);

    cout << "Enter Full Location: ";
    getline(cin, location);

    cout << "Enter Waste Type: ";
    getline(cin, wasteType);

    Job job(jobId, clientName, location, wasteType);

    jobs.push_back(job);

    cout << "\nJob Created Successfully.\n";
}

void WasteManagementSystem::viewJobs()
{
    if (jobs.empty())
    {
        cout << "\nNo Jobs Available.\n";
        return;
    }

    for (int i = 0; i < jobs.size(); i++)
    {
        jobs[i].displayJob();
    }
}

void WasteManagementSystem::assignJob()
{
    int jobId;
    string workerName;

    cout << "\nEnter Job ID to Assign: ";
    cin >> jobId;
    cin.ignore();

    cout << "Enter Worker Full Name: ";
    getline(cin, workerName);

    for (int i = 0; i < jobs.size(); i++)
    {
        if (jobs[i].getJobId() == jobId)
        {
            jobs[i].assignWorker(workerName);

            cout << "\nJob Assigned Successfully.\n";
            return;
        }
    }

    cout << "\nJob Not Found.\n";
}

void WasteManagementSystem::deleteJob()
{
    int jobId;

    cout << "\nEnter Job ID to Delete: ";
    cin >> jobId;

    for (int i = 0; i < jobs.size(); i++)
    {
        if (jobs[i].getJobId() == jobId)
        {
            jobs.erase(jobs.begin() + i);

            cout << "\nJob Deleted Successfully.\n";
            return;
        }
    }

    cout << "\nJob Not Found.\n";
}

void WasteManagementSystem::workerLogin()
{
    string username;
    string password;

    cin.ignore();

    cout << "\nEnter Username: ";
    getline(cin, username);

    cout << "Enter Password: ";
    getline(cin, password);

    for (int i = 0; i < workers.size(); i++)
    {
        if (workers[i].login(username, password))
        {
            cout << "\nLogin Successful.\n";
            cout << "Welcome " << workers[i].getFullName() << endl;
            return;
        }
    }

    cout << "\nInvalid Username or Password.\n";
}
void WasteManagementSystem::Add Create Use()
{
    if (CreateUser .empty())
    {
        cout << "\nNo CreateUser Available.\n";
        return;
    }

    for (int i = 0; i < Creatuser.size(); i++)
    {
        Creatuse[i].display Creatuser();
    }
}

void WasteManagementSystem::generateReports()
{
    Report::generateWorkerReport(workers.size());

    Report::generateJobReport(jobs.size());
}
