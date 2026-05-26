#include "Job.h"

Job::Job()
{
    jobId = 0;
}

void Job::setJob(int id, string name,
                 string addr, string waste)
{
    jobId = id;
    clientName = name;
    address = addr;
    wasteType = waste;
}

int Job::getJobId()
{
    return jobId;
}

void Job::displayJob()
{
    cout << "\nJob ID: " << jobId;
    cout << "\nClient Name: " << clientName;
    cout << "\nAddress: " << address;
    cout << "\nWaste Type: " << wasteType << endl;
}
