class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        vector<string> weekNames = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
        vector<int> dayInMonth = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        int num = 0;

        // previous years ke days
        for(int i = 1971; i < year; i++){
            if(i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)){
                num += 366;
            }
            else{
                num += 365;
            }
        }

        // previous months ke days
        bool isLeap = (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0));

        if(isLeap) dayInMonth[1] = 29;

        for(int i = 0; i < month-1; i++){
            num += dayInMonth[i];
        }

        // current month ke days
        num += day - 1;

        // 1 Jan 1971 was Friday (index 5)
        int x = (num + 5) % 7;

        return weekNames[x];
    }
};