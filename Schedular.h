#ifndef SCHEDULAR_H
#define SCHEDULAR_H
#include <vector>
#include "Process.h"
using namespace std;
class Schedular{
    public:
    void FCFS(vector<Process>&processes);
    void SJF(vector<Process>&processes);
    void RR(vector<Process>&processes, int timeQuantum);

};

 #endif