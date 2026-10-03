#include<iostream>

using namespace std;

#pragma pack(1)
class ArrayX
{
    public:

    int *Arr;
    int iSize;

    ArrayX()         // Default
    {

    }

    ArrayX(int X)         // parametrized
    {
    }
};

int main()
{  
    ArrayX aobj1;         // Default 
    ArrayX aobj2();       //parametrized

    cout<<sizeof(aobj1)<<endl;     //16

    return 0;

}
