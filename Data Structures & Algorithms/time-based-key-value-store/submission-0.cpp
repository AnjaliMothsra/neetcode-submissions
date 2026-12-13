class TimeMap {
public:
    unordered_map<string,vector<pair<string,int>>> mpp;
    TimeMap() {}
    void set(string key, string value, int timestamp) {
        pair<string,int>temp = {value,timestamp};
        mpp[key].push_back(temp);        
    }
    
    string get(string key, int timestamp) {
         if(mpp.find(key) == mpp.end())return "";
        string ans = "";
        int low =0;
        auto &temp = mpp[key];
        int high = temp.size()-1;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(temp[mid].second <= timestamp){
                ans = temp[mid].first;
                low = mid+1;
            }else high = mid-1;
        }
        return ans;
    }
};
//Upper Bound / Floor Binary Search (Approach)