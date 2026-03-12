

/*
#include <iostream>
using namespace std;
class Salary
{ 
    
    public:
        double calculateSalary(double basic){
            return basic;
        }
        double calculateSalary(double basic,double bonus){
            return basic+bonus;
        }
        double calculateSalary(double basic,double bonus,double overtime){
            return basic+bonus+overtime;
        }
    
        
};
    int main(){
        Salary s;
        cout<<"Basic pay "<<s.calculateSalary(20000.00)<<endl; 
        cout<<"bonus pay "<<s.calculateSalary(20000.00,5000.34)<<endl; 
        cout<<"Total pay "<<s.calculateSalary(20000.00,5000.34,2323.22)<<endl; 
 
        return 0;
    }

*/


#include <iostream>
using namespace std;
class Oper
{   private:
        int num;
    public:
        Oper(int n)
        {
            num=n;
        }
        void operator++()
        {
            num=num+1;
        }
        void display()
        {
            cout<<"Count is"<<num;
        }
};

int main()
{   Oper ov(10);
    ov.display;
    ++ov;
    ov.display();
    return 0;

}
