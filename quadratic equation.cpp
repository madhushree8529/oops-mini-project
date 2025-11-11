#include <iostream>
#include <cmath>    
using namespace std;

int main() {
    double a, b, c, discriminant, root1, root2, realPart, imagPart;

    cout << "===== Quadratic Equation Solver =====" << endl;
    cout << "Equation format: ax^2 + bx + c = 0" << endl;

    
    cout << "Enter coefficients a, b, and c: ";
    cin >> a >> b >> c;

    
    discriminant = b * b - 4 * a * c;

    cout << "\nDiscriminant = " << discriminant << endl;

    
    if (discriminant > 0) {
        
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }
    else if (discriminant == 0) {
        
        root1 = -b / (2 * a);
        cout << "Roots are real and equal." << endl;
        cout << "Root 1 = Root 2 = " << root1 << endl;
    }
    else {
       
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a);
        cout << "Roots are complex and conjugate." << endl;
        cout << "Root 1 = " << realPart << " + " << imagPart << "i" << endl;
        cout << "Root 2 = " << realPart << " - " << imagPart << "i" << endl;
    }

    cout << "=====================================" << endl;
    return 0;
}

