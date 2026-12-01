#include <iostream>
#include "Rectangle.h"
using namespace std;

int main(){
    Rectangle rect;
    float l, w;

    cout << "Enter the length: ";
    cin >> l;

    cout << "Enter the width: ";
    cin >> w;

    rect.setLength(l);
    rect.setWidth(w);

    cout << "Area of rectangle: " << rect.calculateArea() << endl;
    return 0;
}

 

