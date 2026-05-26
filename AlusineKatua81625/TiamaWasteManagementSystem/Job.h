#ifndef JOB_H
#define JOB_H

#include <iostream>
#include <string>
using namespace std;

class Job
{
private:
    int jobId;
    string clientName;
    string address;
    string wasteType;

public:
    Job();

    void setJob(int id, string name,
                string addr, string waste);

    int getJobId();

    void displayJob();
};

#endif
