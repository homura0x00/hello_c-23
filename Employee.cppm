export module employee;
import std;
namespace Records {
    const int DefaultStartingSalary { 30'000 };
    export const int DefaultRaiseAndDemeritAmount { 1'000 };
}

export class Employee
{
    public:
        Employee(const std::string& firstName, const std::string& lastName);
        
        void promote(int raiseAmount = DefaultRaiseAndDemeritAmount);
        void demote(int demeritAmount = DefaultRaiseAndDemeritAmount);
}