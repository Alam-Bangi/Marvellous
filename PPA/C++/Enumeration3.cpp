#include<iostream>
using namespace std;

enum days {
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main() {
    enum days input = Monday;

    switch(input) {
        case Monday :
            cout << "Today is Monday\n";
            break;
        case Tuesday :
            cout << "Today is Tuesday\n";
            break;
        case Wednesday :
            cout << "Today is Wednesday\n";
            break;
        case Thursday :
            cout << "Today is Thursday\n";
            break;
        case Friday :
            cout << "Today is Friday\n";
            break;
        case Saturday :
            cout << "Today is Saturday\n";
            break;
        case Sunday :
            cout << "Today is Sunday\n";
            break;
    }

    return 0;
}