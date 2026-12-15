#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;

char firstNonRepeating(string s){

    if(s.empty()){
        return ' ';
    }
    unordered_map<char, int> m;

    for(int i = 0; i < s.size(); i++){
        m[s[i]]++;
    }

   

    for(int i = 0; i < s.size(); i++){

        if(m[s[i]] == 1){
            return s[i];
        
        }
    }
    return ' ';
    
}


vector<int> removeDuplicate(vector<int> & arr){

    vector<int> unique;
    unordered_set<int> set;

    for(int i = 0; i < arr.size(); i++){

        if(set.find(arr[i]) == set.end()){
            unique.push_back(arr[i]);
        }

        set.insert(arr[i]);
    }

    return unique;
}


vector<int> moveZeroes(vector<int> &arr){

    int i = 0;
    
    for(int j = 0; j < arr.size(); j++){

        if(arr[j] != 0){
            swap(arr[i], arr[j]);
            i++;
        }
    }

    return arr;
    
}


vector<int> zeroesMove(vector<int> & arr){

    int i = 0;

    for(int j = 0; j < arr.size(); j++){

        if(arr[j] != 0){
            swap(arr[i], arr[j]);
            i++;
        }
    }

    return arr;
}


vector<int> productExceptSelf(vector<int> nums){

    int n = nums.size();
    vector<int> ans(n , 1);

    for(int i = 1; i < n; i++){
        ans[i] = ans[i-1] * nums[i-1];
    }

    int suffix = 1;
    for(int j = n - 2; j>=0; j--){
        suffix *= nums[j+1];
        ans[j] *= suffix;
    }
    return ans;
}



vector<int> productSelf(vector<int> & nums){

    int n = nums.size();
    vector<int> ans(n , 1);

    for(int i = 1; i < n; i++){
        ans[i] = ans[i - 1] * nums[i - 1];
    }

    int suffix = 1;
    for(int j = n - 2; j>= 0; j--){
        suffix *= nums[j + 1];
        ans[j] *= suffix;
    }
    
    return ans;

}




int longestSubstring(string str){

    unordered_map<char, int> lastSeen;

    for(int i =0; i< str.size(); i++){

        i = lastSeen[str[i]]+1;

        


    }

    
    
}

int main(){

    // string s = "eeetcode";
    // cout<< firstNonRepeating(s);

    // vector<int> arr = {1,1,2,9,3,4,4,5,4,9};
    // vector<int> unique = removeDuplicate(arr);
    // for(auto &val: unique){
    //     cout<< val << " ";
    // }

    // vector<int> arr = {0,0,0,3,5,6};
    
    // vector<int> ans = zeroesMove(arr);

    // for(auto &val : ans){
    //     cout<< val << " ";
    // }

    // vector<int> arr = {1,2,3,4,5};
    
    // vector<int> ans = productSelf(arr);

    // for(auto &val : ans){
    //     cout<< val << " ";
    // }

    string s = "kedacgkk";
    cout<< longestSubstring(s);

}

