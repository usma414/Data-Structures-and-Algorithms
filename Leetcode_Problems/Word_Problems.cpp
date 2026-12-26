#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;


// SLIDING WINDOW

// vector<int> transactionCount(const vector<pair<int,int>>& transactions){

//     vector<int> ans;
//     int count = 0;
//     unordered_map<int, unordered_map<int, int>> m;

//     if(transactions.empty()){
//         return {};
//     }

//     for(size_t i = 0; i < transactions.size(); i++){

//         int cusID = transactions[i].first;
//         int amount = transactions[i].second;

//         m[transactions[i].first][transactions[i].second]++;
//     }

//     for(auto it = m.begin(); it != m.end(); it++){

//         for(auto xit = it->second.begin(); xit != it->second.end(); xit++){

//             if(xit->second >= 2){
//                 ans.push_back(it->first);
//                 break;
//             }
//         }
//     }

//     return ans;

// };





// int longestStablePeriod( const vector<int>& bandwidth, int k){

//     int left = 0;
//     int sum = 0;
//     int maxlength = 0;

//     for(int right = 0; right < bandwidth.size(); right++){

//         sum += bandwidth[right];

//         while(sum > k){
//             sum = sum - bandwidth[left];
//             left++;  
//         }

//         int length = right - left + 1;
//         maxlength = max(maxlength, length);
//     }

//     return maxlength ;
// }


// double maximumAverage(const vector<int>& requests, int k){

//     int left = 0;
//     double sum = 0;
//     double avgValue = INT16_MIN;
//     int length = 0;

//     for(size_t right = 0; right < requests.size(); right++){

//         length = right - left + 1;
//         sum += requests[right];

//         if (length == k){
//             avgValue = sum / k;
//             avgValue = max(avgValue, sum / k);   
//         }

//         if(length > k){
//             sum = sum - requests[left];
//             left++;
//         }
//     }

//     return avgValue;
// }




// int longStablePeriod(vector<int>& bandwidth, int k){

//     int left = 0;
//     int maxLength = 0;
//     int sum = 0;

//     for(size_t right = 0; right < bandwidth.size(); right++){

//         sum += bandwidth[right];

//         while(sum > k){
//             sum = sum - bandwidth[left];
//             left++;
//         }

//         // maxLength = max(maxLength, right - left + 1);
//     }

//     return maxLength;

// }



// double maxAv(vector<int> requests, int k){

//     int left = 0;
//     double sum = 0;
//     double avg = INT16_MIN;

//     for(size_t right = 0; right < requests.size(); right++){

//         int length = right - left + 1;
//         sum += requests[right];

//         if(length == k){
//             avg = max(avg, sum / k);
//         }

//         if(length > k){
//             sum = sum - requests[left];
//             left++;
//         }
//     }

//     return avg;
// }



// int longestSubstring(string s){

//     int maxLength = 0;
//     int left = 0;
//     unordered_map<char, int> m;

//     for(int right = 0; right < s.size(); right++){

//         char current = s[right];

//         if(m.find(current) != m.end() && m[current] >= left){
//             left = m[current] + 1;
//         }

//         m[current] = right;

//         int length = right - left + 1;

//         maxLength = max(length, maxLength);
//     }

//     return maxLength;

// }


// int longestSubstring(string str){


//     int left = 0;
//     int maxLength = INT16_MIN;
//     unordered_map<char, int> map;

//     for(size_t right = 0; right < str.size(); right++){

//         char current = str[right];

//         if(map.find(current) != map.end() && map[current] >= left){
//             left = map[current] + 1;
//         }

//         map[current] = right;

//         int length = right - left + 1;

//         maxLength = max(maxLength, length);
//     }

//     return maxLength;
// }

// -----------------------------------------------------------------------//


int long_stable_period(vector<int> & bandwidth, int k){

    int left = 0;
    int maxlength = 0;
    int sum = 0;

    for(int right = 0; right < bandwidth.size(); right++){

        int length = right - left + 1;
        sum += bandwidth[right];

        while(sum > k){
            sum = sum - bandwidth[left];
            left++;
        }

        
        maxlength = max(length, maxlength);
    }

    return maxlength;

}

double findingAverage(vector<int> & scores, int k){

    int left = 0;
    double sum = 0;
    double maxAvg = 0;

    for(int right = 0; right < scores.size(); right++){

        sum += scores[right];

        int length = right - left + 1;

        if(length == k){
            maxAvg = max(maxAvg, sum / k);
        }

        if(length > k){
            sum = sum - scores[left];
        }

    }

    return maxAvg;
}


int longestSubstring(string s){

    int maxlength = 0;
    int left = 0;
    unordered_map<char, int> m;

    for(int right = 0; right < s.size(); right++){

        char curr = s[right];

        if(m.find(curr) != m.end() && m[curr] >= left){
            left = m[curr] + 1;
        }

        m[curr] = right;

        int length = right - left + 1;
        maxlength = max(maxlength, length);
    }
    return maxlength;
}



int minimumSubarray(vector<int>& packets, int target){

    int minlength = INT16_MAX;
    int left = 0;
    int sum = 0;

    for(int right = 0; right < packets.size(); right++){ //{2, 3, 1, 2, 4, 3};

        sum += packets[right];

        while(sum >= target){
            int length = right - left + 1;
            minlength = min(length, minlength);
            sum = sum - packets[left];
            left++;
        }

    }

    if (minlength == INT16_MAX){
        return 0;
    } 
    
    return minlength; 
}


int characterReplacement(const string& s, int k) {

    int maxlength = 0;
    int left = 0;
    unordered_map<char, int> m;
    int maxfreq = 0;

    for(int right = 0; right < s.size(); right++) {

        char curr = s[right];

        m[curr]++;

        maxfreq = max(maxfreq, m[curr]);
        
        while ((right - left + 1) - maxfreq > k){
            m[s[left]]--;
            left++;
        }

        int length = right - left + 1;
        maxlength = max(length, maxlength);

    }

return maxlength;
}


int countTargetPeriods(vector<int>& changes, int target) {

    unordered_map<long long, int> mp;
    
    long long count = 0;
    long long prefixSum = 0;

    mp[0] = 1;

    for(int right = 0; right < changes.size(); right++){

        prefixSum += changes[right];

        if(mp.find(prefixSum - target) != mp.end()){
            count += mp[prefixSum - target];
        }   

        mp[prefixSum]++;
    }

    return count;  
}




int longestConsecutive(vector<int> & arr){

    unordered_set<int> s(arr.begin(), arr.end());

    int maxlength = 0;
    

    for(int x : s){

        int count = 1;
        long long next = x + 1;
        
            if(s.find(x - 1) == s.end()){         //No x - 1 means x is the smallest

                while(s.find(next) != s.end()) {

                    count++;
                    next++;
                }
                maxlength = max(maxlength, count);
            }
        
    }
    return maxlength;

}



int longestContiguousSubarray(vector<int>& records, int target){


    long long prefixSum = 0;
    unordered_map<long long, int> m;
    int count = 0;

    m[0] = 1;

    for(int right = 0; right < records.size(); right++){

        prefixSum += records[right];

        if(m.find(prefixSum - target) != m.end()) {
            count += m[prefixSum - target];
        }
        m[prefixSum]++;
    }

    return count;
}

long long countBalancedPeriods(const vector<int>& changes){

    unordered_map<long long, int> m;
    long long prefixSum = 0;
    long long count = 0;
    m[0] = 1;

    for(int right = 0; right < changes.size(); right++){

        if(changes[right] > 0){
            prefixSum++;
        } else if(changes[right] < 0){
            prefixSum--;
        }

        if(m.find(prefixSum) != m.end()){
            count += m[prefixSum];
        }

        m[prefixSum]++;
    }
    return count;
}

int maxProfit(vector<int>& prices){

    int bestBuy = prices[0];
    int profit = 0;

    for(int i = 1; i < prices.size(); i++){

        if(prices[i] > bestBuy){
            profit = max(prices[i] - bestBuy, profit);
        }
        
        bestBuy = min(bestBuy, prices[i]);
    }

    return profit;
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

    // vector<int> bandwidth = {3,2,1,2,1,1,4};
    // int k = 7;

    // cout << long_stable_period(bandwidth, k);

    // vector<int> scores = {35,67,101,24,56,72,47};
    // int k = 3;

    // cout << findingAverage(scores, k);

    // string s = "abcdefabc";
    // cout<< longestSubstring(s);

    // vector<int> packets = {1,1,1,1,1};
    // int target = 7;

    // cout<< minimumSubarray(packets, target);

  
    // string s = "ABABAACADA";
    // int k = 1;

    // cout << characterReplacement(s, k);

    // vector<int> changes = {1,-1,1,1,1,1};
    // cout << countTargets(changes, 3);

    // vector<int> nums = {1, 2, 3, 4, 5, 100, 101, 102};
    // cout<< longestConsecutive(nums);

//     vector<int> changes = {2, 3, 2, 1, 2, 1};
//     int target = 3;

//     cout << longestContiguousSubarray(changes, target);

        // vector<int> arr = {1, 0, -1, 1};
        // cout << countBalancedPeriods(arr);

        vector<int> prices = {7, 1, 5, 3, 6, 4};
        cout<< maxProfit(prices);
}



