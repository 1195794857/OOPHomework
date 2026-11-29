#ifndef DATE_H
#define DATE_H

#include <iostream>

class Date {
private:
    int year;
    int month;
    int day;

    static bool isLeap(int y) {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }
    static int daysInMonth(int y, int m) {
        static const int ds[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
        if (m == 2 && isLeap(y)) return 29;
        return ds[m];
    }
    static bool isValidDate(int y, int m, int d) {
        if (y < 1 || m < 1 || m > 12 || d < 1) return false;
        return d <= daysInMonth(y, m);
    }

public:
    Date(int y = 1900, int m = 1, int d = 1) : year(1900), month(1), day(1) {
        if (isValidDate(y, m, d)) {
            year = y; month = m; day = d;
        } else {
            std::cout << "Warning: invalid date (" << y << "-" << m << "-" << d
                      << "), set to default 1900-01-01" << std::endl;
        }
    }

    void Init(int y, int m, int d) {
        if (isValidDate(y, m, d)) {
            year = y; month = m; day = d;
        } else {
            std::cout << "Warning: invalid date, set to default 1900-01-01" << std::endl;
            year = 1900; month = 1; day = 1;
        }
    }

    int getYear()  const { return year;  }
    int getMonth() const { return month; }
    int getDay()   const { return day;   }

    void setYear(int y) {
        if (y < 1) { std::cout << "Invalid year!" << std::endl; return; }
        if (day > daysInMonth(y, month)) {
            std::cout << "Invalid year (day overflow)!" << std::endl; return;
        }
        year = y;
    }
    void setMonth(int m) {
        if (m < 1 || m > 12) { std::cout << "Invalid month!" << std::endl; return; }
        if (day > daysInMonth(year, m)) {
            std::cout << "Invalid month (day overflow)!" << std::endl; return;
        }
        month = m;
    }
    void setDay(int d) {
        if (d < 1 || d > daysInMonth(year, month)) {
            std::cout << "Invalid day!" << std::endl; return;
        }
        day = d;
    }

    void display() const {
        std::cout << "Date: " << year << "-";
        if (month < 10) std::cout << "0";
        std::cout << month << "-";
        if (day < 10) std::cout << "0";
        std::cout << day << std::endl;
    }

    int calWeekday() const {
        int y = year, m = month, d = day;
        if (m == 1 || m == 2) { m += 12; y -= 1; }
        int w = (d + 2*m + 3*(m+1)/5 + y + y/4 - y/100 + y/400 + 1) % 7;
        return w; // 0=Sun ... 6=Sat
    }

    static const char* weekdayName(int w) {
        static const char* names[] = {
            "星期日","星期一","星期二","星期三","星期四","星期五","星期六"
        };
        return (w >= 0 && w <= 6) ? names[w] : "Unknown";
    }

    // 提高要求
    bool isLeapYear() const { return isLeap(year); }

    void nextDay() {
        if (day < daysInMonth(year, month)) {
            ++day;
        } else if (month < 12) {
            day = 1; ++month;
        } else {
            day = 1; month = 1; ++year;
        }
    }
};

#endif
