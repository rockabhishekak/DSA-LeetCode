class Solution {
public:
    double angleClock(int hour, int minutes) {
        int h = hour;
        int m = minutes;
        double angleH = (h % 12) * 30.0 + m*0.5;
        double angleM = m*6.0;
        double diff = fabs(angleH-angleM);
        return min(diff, 360-diff);
        
    }
};