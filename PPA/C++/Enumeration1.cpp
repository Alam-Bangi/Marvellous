#include<iostream>
using namespace std;

enum status {
    Dispathced = 100,
    Transit,
    Delivered
};

int main() {
    enum status obj = Transit;

    cout << obj << endl;

    return 0;
}