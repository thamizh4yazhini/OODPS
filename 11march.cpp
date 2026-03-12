/*
#include <iostream>
using namespace std;
 
class Animal {
public:
    void eat() {
        cout << "Animal is Eating" << endl;
    }
};
class Dog : public Animal {
public:
    void bark() {
        cout << "Adarsh is Barking" << endl;
    }
};
int main() {
    Dog mydog;
    mydog.eat();
    mydog.bark(); 
    return 0;
}


#include <iostream>
using namespace std;
class Base {
    public:
        int a;
    protected:
        int b;
    private:
        int c;
    public:
        void setValues() {
            a = 10;
            b = 20;
            c = 30;
        }
        void display() {
            cout << "Base Values "<< endl;
            cout << "a: " << a << endl;
            cout << "b: " << b << endl;
        }
};

class Derived : public Base {
    public:
        void show() {
            cout << "Derived Values "<< endl;
            cout << "a: " << a << endl; // Accessible (public)
            cout << "b: " << b << endl; // Accessible (protected)
            // cout << "c: " << c << endl; // Not accessible (private)
        }
};
int main() {
    Derived d;
    d.setValues();
    d.show();
    return 0;
}



#include <iostream>
using namespace std;
class Base{
    public:
        int a;
    protected:
        int b;
    private:    
        int c;
    public:     
        void setValues() {
            a = 10;
            b = 20;
            c = 30;
        }
};
class Derived : private Base {
    public:
        void show() {
            cout << "Derived Values "<< endl;
            cout << "a: " << a << endl; // Accessible (private)
            cout << "b: " << b << endl; // Accessible (private)
            // cout << "c: " << c << endl; // Not accessible (private)
        }
};
int main() {
    Derived d;
    d.setValues(); // Error: setValues is private in Derived
    d.show();
    return 0;
}

*/