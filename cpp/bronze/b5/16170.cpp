#include <iostream>
#include <ctime>
#include <string>

using namespace std;

int main() {
    time_t timestamp = time(&timestamp);
    struct tm datetime = *gmtime(&timestamp);

    int year = datetime.tm_year + 1900;
    int month = (datetime.tm_mon + 1);
    string month_str = "";

    if (month < 10) {
        month_str = "0" + to_string(month);
    }
    else {
        month_str = to_string(month);
    }

    int day = datetime.tm_mday;
    cout << year << '\n' << month_str << '\n' << datetime.tm_mday << '\n';
    return 0;
}