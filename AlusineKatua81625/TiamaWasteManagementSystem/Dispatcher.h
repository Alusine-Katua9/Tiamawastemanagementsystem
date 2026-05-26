#ifndef DISPATCHER_H
#define DISPATCHER_H

#include "Job.h"

class Dispatcher
{
public:
    Job jobs[100];
    int totalJobs;

    Dispatcher();

    void assignJob();
    void viewJobs();
    void deleteJob();
    void updateJob();
    void generateReport();
};

#endif
