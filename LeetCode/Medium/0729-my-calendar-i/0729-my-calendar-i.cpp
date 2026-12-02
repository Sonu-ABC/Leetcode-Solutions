class MyCalendar {
private:
    set<pair<int,int>>events;
public:
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        for(auto pr : events){
            int str=pr.first;
            int end=pr.second;
            if((str<=startTime && startTime <end)||(str<endTime && endTime<=end)||(str>=startTime  && end<endTime)){
                return false;
            }
        }
        events.insert({startTime,endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */