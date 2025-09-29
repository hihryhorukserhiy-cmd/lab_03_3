#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // розгалуження в повній формі 

    if (x <= R) // випадок1
        y = x;
    else

        if (R < x && x <= 0) // випадок2
            y = sqrt(R * R - x * x);
        else

            if (0 < x && x <= 6) // випадок3
                y = (18 - 3 * x) / (6 - R);   

            else // випадок4
                    y = x; 

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}