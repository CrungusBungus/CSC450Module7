#include <iostream>
#include <thread>
using namespace std;

void upthread(int num, string str) {
    for (int i = 1; i <= num; i++) {
        cout << i << " - " << str << endl;
    }
}

void downthread(int num, int mult) {
    for (int i = num; i > 0; i--) {
        cout << i << " - " << i * mult << endl;
    }
}

string getstr() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    return str;
}

int getnum() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    return num;
}

int main() {
    string threadstr(getstr());
    int threadnum(getnum());

    thread th1(upthread, 20,threadstr);
    th1.join();

    thread th2(downthread, 20, threadnum);
    th2.join();

    return 0;
}