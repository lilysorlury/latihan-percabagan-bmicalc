#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    cout << "BMI Calculator" << endl;
    cout << "--------------------------------------" << endl;

    cout << "Weight: ";
    double weight;
    cin >> weight;

    cout << "Height: ";
    double height;
    cin >> height;

    // Hitung BMI
    double bmi = weight / pow(height, 2);

    // Tampilkan hasil BMI
    cout << fixed << setprecision(2);
    cout << "Result:" << endl;
    cout << "- BMI " << bmi << endl;

    // Tentukan kategori BMI
    if (bmi < 18.5)
        cout << "- You are 'underweight'" << endl;
    else if (bmi >= 18.5 && bmi <= 22.99)
        cout << "- You are 'normal'" << endl;
    else if (bmi >= 23 && bmi <= 24.99)
        cout << "- You are 'overweight'" << endl;
    else
        cout << "- You are 'obesity'" << endl;

    system("PAUSE");

    return 0;
}