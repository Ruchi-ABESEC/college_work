#include <iostream>

using namespace std;

class Time {
private:
    int hours;
    int minutes;

public:
    Time() : hours(0), minutes(0) {}

    Time(int h, int m) : hours(h), minutes(m) {}

    Time(int total_minutes) {
        hours = total_minutes / 60;
        minutes = total_minutes % 60;
    }

    operator int() const {
        return (hours * 60) + minutes;
    }

    void show() const {
        cout << hours << "h " << minutes << "m\n";
    }
};

int main() {
    int duration = 130;
    
    Time t1 = duration;
    t1.show();
    
    Time t2(3, 15);
    int total_mins = t2;
    cout << total_mins << "\n";
    
    return 0;
}