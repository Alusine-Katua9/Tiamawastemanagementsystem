#ifndef WASTEMANAGEMENTSYSTEM_H
#define WASTEMANAGEMENTSYSTEM_H

#include <vector>
#include "Worker.h"
#include "Job.h"

using namespace std;

class WasteManagementSystem
{
private:
    vector<Worker> workers;
    vector<Job> jobs;

public:

    void add Creatuse();

    void addWorker();
    void viewWorkers();

    void createJob();
    void viewJobs();

    void assignJob();

    void deleteJob();

    void generateReports();
};

#endif
