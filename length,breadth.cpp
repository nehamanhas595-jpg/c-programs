#include <iostream>
using namespace std;
int main()
{
    float length ;
    cin>>length;
    cout<<"Enter Length of rectangle:-"<<length<<endl;;
    float breadth;
    cin>>breadth;
    cout<<"breadth of rectangle is:-"<<breadth<<endl;

    float Area=length*breadth;
    cout<<"Area of rectangle is:-"<<Area<<endl;

    float perimeter = 2*(length+breadth);
    cin>>perimeter;
    float perimeter;
cin >> perimeter;
    cout<<"Perimeter of rectangle is:-"<<perimeter;

    if(Area>perimeter)
    {
        cout<<"Area is greater than perimeter";
    }
    else if(perimeter>Area)
    {
        cout<<"perimeter is greater than Area";
    }
    else
    {
        cout<<"Area and perimeter are equal";
    }
    return 0;
}