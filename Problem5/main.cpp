#include <iostream>
using namespace std;

//Calculate the area of rectangle, circle and triangle
int main()
{
    int choice;
    double area;

    cout << "Choose a shape to calculate the area: " << endl;
    cout << "1. Rectangle" << endl;
    cout << "2. Circle" << endl;
    cout << "3. Triangle" << endl;
    cout << "Enter your choice(1-3): " << endl;
    cin >> choice;

    switch(choice){
        case 1:{
            double length, width;
            cout << "Enter length and width of rectangle: " << endl;
            cin >> length >> width;

            area = length * width;

            cout << "Area of Rectangle: " << area << endl;
            break;
        }
        case 2:{
            double radius;
            const double pi = 3.1415;
            cout << "Enter the radius of circle: " << endl;
            cin >> radius;

            area = pi * radius * radius;

            cout << "Area of circle: " << area << endl;
            break;
        }
        case 3:{
            double base, height;

            cout << "Enter base and height of triangle: " << endl;
            cin >> base >> height;

            area = 0.5 * base * height;

            cout << "Area of triangle: " << area << endl;
            break;
        }
        default:
            cout << "Oops! Invalid choice." << endl;
    }

    return 0;
}
