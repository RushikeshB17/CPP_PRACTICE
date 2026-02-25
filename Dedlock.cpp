#include<iostream>
#include<mutex>
#include<thread>

std::mutex pen , notebook;

void A()
{
    std::lock_guard<std::mutex>lockp(pen);
    std::cout<<"A acquired pen"<<std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    std::lock_guard<std::mutex>lockn(notebook);
    std::cout<<"A acquired notebook"<<std::endl;
}

void B()
{
    std::lock_guard<std::mutex>lockn(notebook);
    std::cout<<"B acquired notebook"<<std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    std::lock_guard<std::mutex>lockp(pen);
    std::cout<<"B acquired pen"<<std::endl;
}

int main()
{

    std::thread t1(A);
    std::thread t2(B);

    t1.join();
    t2.join();

    system("pause");
    return 0;
}


//Deadlock is a situation where two or more processes/threads are waiting for each other forever, and none of them can proceed.
//Deadlock is a situation in which a set of processes are blocked
//because each process is holding a resource and waiting for another resource acquired by some other process.