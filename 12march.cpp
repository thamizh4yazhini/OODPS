class Base
{
    private:
        int a;
    public:
        int b;
    protected:
        int c;
    public:
        void init()
        {
            a=10;
        }
};
class Derived: protected Base{
    private:
        int d;
    public:
        void init_d()
        {
            cout<<a<<b<<c<<d;
        }
};

int main()
{
    Derived obj;
    obj.init();
    obj.init_d();
    obj.display()
}