#include<iostream>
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


    int right = 0;
    int left = 0;
    int sum = 0;
    int maxlength = 0;

    for(int right = 0; right < bandwidth.size(); right++){

        sum += bandwidth[right];

        while(sum > k){
            sum = sum - bandwidth[left];
            left++;  
        }

        maxlength = max(maxlength, right - left + 1);
    }

    return maxlength ;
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


    vector<int> bandwidth = {3, 2, 3, 1, 4, 2, 1};
    int k = 5;

    cout<< longestStablePeriod(bandwidth, k);

}