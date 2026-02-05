#include "Schedular.h"
#include <algorithm>
#include <iostream>
#include<climits>
using namespace std;
void Schedular::FCFS(vector<Process>&processes){
    cout<<"\n[Real world] FCFS is used in batch systems like printers & offline job queues (simple but causes long wait) \n";
    sort(processes.begin(),processes.end(),[](Process a, Process b){
        return a.arrivalTime<b.arrivalTime;
    });
    int currentTime = 0;
    for(auto &p : processes){
        if(currentTime<p.arrivalTime)
        currentTime = p.arrivalTime;
        p.waitingTime = currentTime-p.arrivalTime;
        currentTime+= p.burstTime;
        p.turnaroundTime = p.waitingTime + p.burstTime;
        int completionTime = currentTime;
        if(currentTime > p.deadlineTime){
            cout<<"Deadline missed for "<<p.name<<endl;
        }
    }

}

void Schedular :: SJF(vector<Process>&processes){
    cout<<"\n[Real world] short jobs + high priority apps execute first(Foreground apps stays responsive)\n";
    int n = processes.size();
    int currentTime = 0;
    vector<int> completed(n,0);
    for(int done = 0; done<n; done++){
        int idx = -1;
        int minBT = INT_MAX;
        for(int i =0; i<n; i++){
            if(!completed[i]&& processes[i].arrivalTime<=currentTime){
                if(processes[i].burstTime<minBT || (processes[i].burstTime == minBT && processes[i].priority<processes[idx].priority))
                    minBT=processes[i].burstTime;
                    idx=i;
                
            }
        }
        if(idx ==-1){
            currentTime++;
            done--;
            continue;
        }
        processes[idx].waitingTime = currentTime-processes[idx].arrivalTime;
        currentTime+=processes[idx].burstTime;
        processes[idx].turnaroundTime = processes[idx].waitingTime+processes[idx].burstTime;
        completed[idx] = 1;
        

    }
   
}

void Schedular::RR(vector<Process>&processes,int timeQuantum){
    cout<<"\n[Real world] Round Robin prevents Starvation and ensures fairness in multi-user systems\n";
    int n = processes.size();
    int currentTime = 0;
    int completed = 0;
    cout<<"\n---Round Robin Scheduling ---\n";
    cout<<"PID\tName\tWT\tTAT\n";
    while(completed<n){
        bool executed = false;
        for(auto &p :processes){
            if(p.remainingTime > 0 && p.arrivalTime <= currentTime){
              executed = true;
              int execTime = min(timeQuantum,p.remainingTime);
              currentTime+=execTime;
              p.remainingTime -=execTime;
              if(p.remainingTime == 0){
                completed++;
                p.turnaroundTime = currentTime-p.arrivalTime;
                p.waitingTime = p.turnaroundTime-p.burstTime;
                cout<<p.pid<<"\t"<<p.name<<"\t"<<p.waitingTime<<"\t"<<p.turnaroundTime<<endl;
              }
            }
        }
        if(!executed)
        currentTime++;
    }
  
}