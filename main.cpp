#include <iostream>
#include "MyStack.h"
#include "WebBrowser.h"

using namespace std;

int main() {

    WebBrowser browser;

    browser.visit("www.printfix.com.ua");
    browser.visit("www.kiev.itstep.org");
    browser.visit("www.google.com.ua");
    browser.visit("www.github.com");
    browser.visit("www.youtube.com");

    browser.showHistory();

    cout << "\n=======================================\n";
    cout << "              НАЗАД\n";
    cout << "=======================================\n";

    cout << "Поточна сторінка: " << browser.back() << endl;
    cout << "Поточна сторінка: " << browser.back() << endl;

    cout << "\n=======================================\n";
    cout << "              ВПЕРЕД\n";
    cout << "=======================================\n";

    cout << "Поточна сторінка: " << browser.forward() << endl;

    browser.showHistory();

    cout << "\nЩе один перехід вперед:\n";
    cout << "Поточна сторінка: " << browser.forward() << endl;

    browser.showHistory();

    return 0;
}