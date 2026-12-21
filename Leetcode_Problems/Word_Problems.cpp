#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int> transactionCount(const vector<pair<int,int>>& transactions){

    vector<int> ans;
    int count = 0;
    unordered_map<int, unordered_map<int, int>> m;

    if(transactions.empty()){
        return {};
    }

    for(size_t i = 0; i < transactions.size(); i++){

        int cusID = transactions[i].first;
        int amount = transactions[i].second;

        m[transactions[i].first][transactions[i].second]++;
    }

    for(auto it = m.begin(); it != m.end(); it++){

        for(auto xit = it->second.begin(); xit != it->second.end(); xit++){

            if(xit->second >= 2){
                ans.push_back(it->first);
                break;
            }
        }
    }

    return ans;

};





int longestStablePeriod( const vector<int>& bandwidth, int k){

    int left = 0;
    int sum = 0;
    int maxlength = 0;

    for(int right = 0; right < bandwidth.size(); right++){

        sum += bandwidth[right];

        while(sum > k){
            sum = sum - bandwidth[left];
            left++;  
        }

        int length = right - left + 1;
        maxlength = max(maxlength, length);
    }

    return maxlength ;
}


double maximumAverage(const vector<int>& requests, int k){

    int left = 0;
    double sum = 0;
    double avgValue = INT16_MIN;
    int length = 0;

    for(size_t right = 0; right < requests.size(); right++){

        length = right - left + 1;
        sum += requests[right];

        if (length == k){
            avgValue = sum / k;
            avgValue = max(avgValue, sum / k);   
        }

        if(length > k){
            sum = sum - requests[left];
            left++;
        }
    }

    return avgValue;
}




int longStablePeriod(vector<int>& bandwidth, int k){

    int left = 0;
    int maxLength = 0;
    int sum = 0;

    for(size_t right = 0; right < bandwidth.size(); right++){

        sum += bandwidth[right];

        while(sum > k){
            sum = sum - bandwidth[left];
            left++;
        }

        // maxLength = max(maxLength, right - left + 1);
    }

    return maxLength;

}



double maxAv(vector<int> requests, int k){

    int left = 0;
    double sum = 0;
    double avg = INT16_MIN;

    for(size_t right = 0; right < requests.size(); right++){

        int length = right - left + 1;
        sum += requests[right];

        if(length == k){
            avg = max(avg, sum / k);
        }

        if(length > k){
            sum = sum - requests[left];
            left++;
        }
    }

    return avg;
}



int longestSubstring(string s){

    int maxLength = 0;
    int left = 0;
    unordered_map<char, int> m;

    for(int right = 0; right < s.size(); right++){

        char current = s[right];

        if(m.find(current) != m.end() && m[current] >= left){
            left = m[current] + 1;
        }

        m[current] = right;

        int length = right - left + 1;

        maxLength = max(length, maxLength);
    }

    return maxLength;

}


int longestSubstring(string str){


    int left = 0;
    int maxLength = INT16_MIN;
    unordered_map<char, int> map;

    for(size_t right = 0; right < str.size(); right++){

        char current = str[right];

        if(map.find(current) != map.end() && map[current] >= left){
            left = map[current] + 1;
        }

        map[current] = right;

        int length = right - left + 1;

        maxLength = max(maxLength, length);
    }

    return maxLength;
}


int main(){

//     vector<pair<int, int>> transactions = {
//     {101, 100}, {101, 100}, {102, 300},
//     {102, 400}, {103, 500}
// };


//     vector<int> ans = transactionCount(transactions);
//     int count = 0;

//     for(const auto &val: ans){
//         cout << val << " ";
//     }


    // vector<int> bandwidth = {3, 2, 3, 1, 4, 2, 1};
    // int k = 5;

    // cout<< longStablePeriod(bandwidth, k);

    // vector<int> requests =  {10,20,30,40,70};
    // int k = 2;

    // cout<< maxAv(requests, k);

    // string s = "acbabc";

    // cout << longestSubstring(s);

}

