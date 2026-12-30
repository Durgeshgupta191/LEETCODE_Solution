//Leetcode Problem: 3894. Traffic Signal
//Given a timer value, return the corresponding traffic signal color based on the following rules:
//If the timer is 0, return "Green".
//If the timer is 30, return "Orange".
//If the timer is greater than 30 and less than or equal to 90, return "Red".
//For any other value, return "Invalid".

class Solution {
public:
    string trafficSignal(int timer) {

        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (timer > 30 && timer <= 90) {
            return "Red";
        } else {
            return "Invalid";
        }
    }
};