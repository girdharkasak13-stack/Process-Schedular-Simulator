#ifndef PROCESS_H
#define PROCESS_H
#include <string>
using namespace std;
class Process{
    public:
    int pid;
    string name;
    int arrivalTime;
    int burstTime;
    int waitingTime;
    int remainingTime;
    int turnaroundTime;
    int frustrationScore;
    int deadlineTime;
    int priority;
    Process(int id,string n,int at,int bt,int fs, int dt){
        pid = id;
        name = n;
        arrivalTime = at;
        burstTime = bt;
        frustrationScore = fs;
        priority = fs;
        deadlineTime = dt;
        waitingTime = 0;
        turnaroundTime = 0;
        remainingTime = burstTime;
    }
};

#endif