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