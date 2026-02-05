#include<iostream>
#include<vector>
#include"Schedular.h"
using namespace std;
int main(){
    double avgWT = 0;
    double avgTAT = 0;
    cout<<"\n===== OS CPU Scheduling Simulator =====\n";
    cout<<"Simulating real-world CPU Scheduling in a multitasking system \n";
    vector<Process> originalprocesses;
    originalprocesses.push_back(Process(1,"Chrome",0,5,8,6));// background
    originalprocesses.push_back(Process(2,"VsCode",1,3,6,8));// foreground
    originalprocesses.push_back(Process(3,"Spotify",2,2,3,12));// least priority
    Schedular schedular;
    //FCFS
    vector<Process> processes_fcfs = originalprocesses;
    cout<<"\n---FCFS Scheduling ---\n";
    schedular.FCFS(processes_fcfs);
    cout<<"\nPID\tName\twT\tTAT\n";
    for(auto p : processes_fcfs){
        cout<<p.pid<<"\t"
            <<p.name<<"\t"
            <<p.waitingTime<<"\t"
            <<p.turnaroundTime<<endl;
    }
    avgWT=0,avgTAT=0;
    for(auto &p : processes_fcfs){
        avgWT += p.waitingTime;
        avgTAT +=p.turnaroundTime;
    }
    cout<<"Average Waiting Time =" << avgWT/processes_fcfs.size()<<endl;
    cout<<"Average Turaround Time ="<<avgTAT/processes_fcfs.size()<<endl;
    
    //SJF
    vector<Process>processes_sjf = originalprocesses;
    cout<<"\n---SJF Scheduling ---\n";
    schedular.SJF(processes_sjf);
    cout<<"\nPID\tName\twT\tTAT\n";
    for(auto p : processes_sjf){
        cout<<p.pid<<"\t"
            <<p.name<<"\t"
            <<p.waitingTime<<"\t"
            <<p.turnaroundTime<<endl;
    }

              avgWT=0,avgTAT=0;
        for(auto &p : processes_sjf){
              avgWT += p.waitingTime;
              avgTAT +=p.turnaroundTime;
            }
    cout<<"Average Waiting Time =" << avgWT/processes_sjf.size()<<endl;
    cout<<"Average Turaround Time ="<<avgTAT/processes_sjf.size()<<endl;
    
            
//RR
vector<Process> processes_rr = originalprocesses;
int timeQuantum = 2;
schedular.RR(processes_rr,timeQuantum);
 avgWT = 0 ,avgTAT = 0;
        for(auto &p : processes_rr){
              avgWT += p.waitingTime;
              avgTAT +=p.turnaroundTime;
            }
    cout<<"Average Waiting Time =" << avgWT/processes_rr.size()<<endl;
    cout<<"Average Turaround Time ="<<avgTAT/processes_rr.size()<<endl;
return 0;
}

