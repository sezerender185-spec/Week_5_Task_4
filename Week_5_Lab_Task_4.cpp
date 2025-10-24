#include <iostream>
#include <fstream>

using namespace std;
int C;
class Temperature {
public:

    double toFahrenheit() {
        return (C * (9 / 5)) + 32;
    }
    double toKelvin() {
        return (C + 273.15);
    }
};

int main()
{
    int C;
    cout << "Celsius: ";
    cin >> C;
    char choice;
    cout << "F or K: ";
    cin >> choice;

    Temperature temp;
    switch (choice) {
    case 'F':
        cout << temp.toFahrenheit();
        break;
    case 'K':

        cout << temp.toKelvin();
        break;
    default:
        cout << "Invalid!";
    }

    std::cout << endl;
    return 0;
}
