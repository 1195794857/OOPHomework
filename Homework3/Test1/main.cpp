#include "Date.h"
#include <iostream>

int main() {
    int y, m, d;
    std::cin >> y >> m >> d;
    Date dt(y, m, d);
    dt.display();
    std::cout << "Weekday: " << Date::weekdayName(dt.calWeekday()) << std::endl;

    // 提高要求演示
    std::cout << "--- nextDay demo ---" << std::endl;
    dt.nextDay();
    dt.display();
    std::cout << "Weekday: " << Date::weekdayName(dt.calWeekday()) << std::endl;
    std::cout << "Is leap year: " << (dt.isLeapYear() ? "Yes" : "No") << std::endl;
    return 0;
}
