#include<iostream>
using namespace std;
class s
{
    public:
    int minus = 0;
    int sum(int a, int b)
    {
        minus=a-b;
        return minus;
    }
};
 int main()
{
    s ss;
    int minus = ss.sum(10,7);
    cout<<"minus is   "<<minus;
    return 0;
}