#pragma once
#include "MyStack.h"

class WebBrowser {
private:
    MyStack <std::string> history;
    MyStack <std::string> for_page;
public:
    void visit(const std::string& url) {
        history.push(url);

        while (!for_page.isEmpty()) {
            for_page.pop();
        }
    }

    std::string back() {
        if (history.isEmpty()) {
            return "Історія порожня";
        }
        std::string current = history.top();

        history.pop();
        for_page.push(current);

        if (!history.isEmpty()) {
            return history.top();
        }
        return "Немає попередньої сторінки";
    }

    std::string forward() {
        if (for_page.isEmpty())
        {
            return "Історія порожня";
        }
        std::string url = for_page.top();
        for_page.pop();
        history.push(url);
        return url;
    }

    void showHistory() {
        cout << "\n=====================================\n";
        cout << "        ІСТОРІЯ ВІДВІДУВАНЬ\n";
        cout << "=====================================\n";

        if (history.isEmpty()) {
            cout << "[----Історія порожня----]\n";
        }
        else {
            history.show();
        }

        cout << "=====================================\n";
    }

};
