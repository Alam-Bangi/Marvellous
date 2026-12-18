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
    enum days today = Saturday;

    cout << today << endl;

    return 0;
}