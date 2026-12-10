#include <string>

using namespace std;

string timeConversion(string s) {
    string period = s.substr(8, 2);
    int hh = stoi(s.substr(0, 2));

    if(period == "AM") {
        if(hh == 12)
            hh = 0;
    }
    else {
        if(hh != 12)
            hh += 12;
    }

    string hour = (hh < 10 ? "0" : "") + to_string(hh);

    return hour + s.substr(2, 6);
}
