#include<iostream>

using namespace std;

#pragma pack(1)
class ArrayX
{
    public:

    int *Arr;
    int iSize;

    ArrayX(int X)         // parametrized constructor
    {
        cout<<"inside constructor\n";
        iSize=X;                 // characterized initialisation
        Arr=new int[iSize];        // resource allocation

    }

    //Destructor
    ~ArrayX()
    {
        cout<<"inside distructor\n";
        delete []Arr;      // resource Deallocation
    }
};

int main()
{  
    // Static memory allocation for object
    // ArrayX aobj(5);

    ArrayX *aobj=new ArrayX(5);

    delete aobj;

    cout<<"End of main";

    return 0;

}
