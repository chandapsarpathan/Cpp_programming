#include<iostream>

using namespace std;

#pragma pack(1)
class ArrayX
{
    public:

    int *Arr;
    int iSize;

    ArrayX(int X)        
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
    ArrayX *aobj=new ArrayX(5);

    // Logic (Function call)

    cout<<aobj->iSize<<"\n";

    aobj->iSize=0;     // Issue

    aobj->Arr=NULL;    // Issue

    delete aobj;

    return 0;
}
