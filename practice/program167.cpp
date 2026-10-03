#include<iostream>

using namespace std;

#pragma pack(1)
class ArrayX
{
    private:

    int *Arr;
    int iSize;

    public:
    ArrayX(int X=5)          // parametrize constructor with default Argument
    {
        iSize=X;                
        Arr=new int[iSize];        
    }

    ~ArrayX()
    {
        delete []Arr;    
    }
};
int main()
{  
    ArrayX *aobj1=new ArrayX();      // Parametrized constructor call

    ArrayX *aobj2=new ArrayX(15);    // Parametrized constructor call

    //Function call

    delete aobj1;
    delete aobj2;

    return 0;
}
