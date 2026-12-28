#include <iostream>
#include <vector>
#include<algorithm>
#include <cmath>
using namespace std;

class Solution{
public:

    int binarySearch(vector<int> & arr, int target){

        int st = 0;
        int end = arr.size() - 1;

        while(st <= end){

            int mid = st + (end - st) / 2;

            if(arr[mid] == target){
                return mid;
            }

            if(target < arr[mid]){
                end = mid - 1;
            }

            if(target > arr[mid]){
                st = mid + 1;
            }
        }

        return -1;
    }


    int countcomparisonsValue(vector<int> &arr, int target){

        int st = 0;
        int end = arr.size() - 1;
        int count = 0;

            while(st <= end){
                
            int mid = st + (end - st)/2;
            

                if(arr[mid] == target){
                    count++;
                    return count;
                }

                if(arr[mid] < target){
                    count++;
                    st = mid + 1;
                    
                }

                if(arr[mid] > target){
                    count++;
                    end = mid - 1;
                }
            }

        return count;
    }

    int firstOccurence(vector<int> &arr, int target){

        int st = 0;
        int end = arr.size() - 1;
        int answer = 0;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(arr[mid] == target){
                answer = mid;
                end = mid - 1;
            }

            if(arr[mid] < target){
                st = mid + 1;
            }

            if(arr[mid] > target){
                end = end - 1;
            }
        }

        return answer;
    }


    int lastOccurence(vector<int> &arr, int target){

        int st = 0;
        int end = arr.size() - 1;
        int lastans = 0;

        while(st <= end){

            int mid = st + (end - st)/ 2;

            if(arr[mid] == target){
                lastans = mid;
                st = mid + 1;
            }

            if(arr[mid] < target){
                st = mid  + 1;
            }

            if(arr[mid] > target){
                end = mid - 1;
            }
        }

        return lastans;
    }


    int coutOccurences(vector<int> &arr, int target){

        int st = 0;
        int end = arr.size() - 1;

    //     while(st <= end){

    //         int mid = st + (end - st)/2;

    //         if(arr[mid] == target){
    //             int first = firstOccurence(arr, target);
    //             int last = lastOccurence(arr, target);

    //             count = last - first + 1;
    //         }

    //         if(arr[mid] < target){
    //             st = mid + 1;
    //         } else if(arr[mid] > target){
    //             end = mid - 1;
    //         }
    //     }
    //     return count;

    // }

        int first = firstOccurence(arr, target);
        int last = lastOccurence(arr, target);

        if(first == -1){
            return 0;
        }

        int count = last - first + 1;

        return count;
    }

    int insertNumber(vector<int> & arr, int num){

        int st = 0;
        int end = arr.size() - 1;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(num < arr[mid]){
                end = mid - 1;
            }else{
                st = mid + 1;
            }

        }

        return st;

    }


    int searchRotatedArray(vector<int> &arr, int target){

        int st = 0;
        int end = arr.size() - 1;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(arr[mid] == target){
                return mid;
            }

            if(arr[st] <= arr[mid]){

                if(target >= arr[st] && target <= arr[mid]){
                    end = mid - 1;
                } else {
                    st = mid + 1;
                }

            } else {

                if(target >= arr[mid] && target <= arr[end]){
                    st = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }
        return -1;

    }


    int peakMountain(vector<int> &arr){

        int st = 1;
        int end = arr.size() - 2;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(arr[mid - 1] < arr[mid] && arr[mid] > arr[mid + 1]){
                return mid;
            } else if(arr[mid-1] < arr[mid]){
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return -1;
    }

    double nearestmin(vector<double> &arr, double target) {

        int st = 0;
        int end = arr.size() - 1;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(arr[mid] < target){
                st = mid + 1;
            } else {
                end = mid -1;
            }
        }

        if(st == 0)
        {
            return -1.0;
        }
        
        return arr[st -1];

    }


    int mountainPeak(vector<int> &nums){

        int st = 1;
        int end = nums.size() - 2;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(nums[mid -1] < nums[mid] && nums[mid + 1] < nums[mid]){
                return mid;
            }else if(nums[mid -1] < nums[mid]){
                st = mid + 1;
            } else {
                end = mid - 1;
            } 
        }
        return -1;
    }
    




    int binSearch(vector<int> &nums, int target){

        int st = 0;
        int end = nums.size() - 1;

        while(st <= end){

            int mid = st + (end - st) / 2;

            if(target == nums[mid]){
                return mid;
            }
             else if(target > nums[mid]){
                st = mid + 1;
            }
            else if(target < nums[mid]){
                end = mid - 1;
            }
        }
        return -1;
    }



    int fstOccur(vector<int> & arr, int target){

    int st = 0;
    int end = arr.size() - 1;
    int ans = 0;

    while(st <= end){

        int mid = st + (end - st) / 2;

            if(target == arr[mid]){
                ans = mid;
                end = mid - 1;
            } else if (target < arr[mid]){
                end = mid - 1;
            } else if (target > arr[mid]){
                st = mid + 1;
            }
        }
        return ans;
    }


    int lstOccur(vector<int> & arr, int target){

        int st = 0;
        int end = arr.size() - 1;
        int answer = 0;

        while(st <= end){

            int mid = st + (end - st) / 2;

            if(arr[mid] == target){
                answer = mid;
                st = mid + 1;
            } else if (arr[mid] > target){
                end = mid - 1;
            } else if (arr[mid] < target){
                st = mid + 1;
            }
        }

        return answer;
    }



    int rotatedSearch(vector<int> & arr, int target){

        int st = 0;
        int end = arr.size() - 1;

        while(st <= end){

            int mid = st + (end - st) / 2;

            if(target == arr[mid]){
                return mid;
            }


            if(arr[st] <= arr[mid]){

                if(target >= arr[st] && target <= arr[mid]){
                    end = mid - 1;
                } else {
                    st = mid + 1;
                }
            } else {

                if(target >= arr[mid] && target <= arr[end]){
                    st = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }
        return -1;
    }



    int minInRotatedArray(vector<int> & nums){


        int st = 0;
        int end = nums.size() - 1;

        while(st < end){

            int mid = st + (end - st) / 2;

            if(nums[mid] < nums[end]){

                end = mid;

            } else {

                st = mid + 1;
            }
        }

        return nums[st];
    }



    int pkMnt(vector<int> & nums){

        int st = 1;
        int end = nums.size() - 2;

        while(st <= end){

            int mid = st + (end - st)/2;

            if(nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1]){
                return mid;
            } else if(nums[mid] >= nums[mid -1]){
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return -1;
    }




    int minRotate(vector<int> & nums){

        int st = 0;
        int end = nums.size() - 1;

        while(st < end){

            int mid = st + (end - st)/2;

            if(nums[mid] < nums[end]){
                end = mid;
            } else {
                st = mid + 1;
            }
        }
        return nums[st];
    }


    bool MatrixBinarySearch(vector<vector<int>>& matrix, int target){

        int rows = matrix.size();
        int colms = matrix[0].size();

        int st = 0;
        int end = rows * colms -1;

        while(st <= end){

            int mid = st + (end - st) / 2;

            int value = matrix[mid / colms][mid % colms];

            if(value == target){
                return true;
            } else if (target < value){
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }

        return false;

    }


    int minEatingSpeed(vector<int>& piles, int h) {
        
        int st = 1;
        int end = *max_element(piles.begin(), piles.end());
        
                                                        //[1,3,4,2]
        while(st <= end){

            int k = st + (end - st) / 2;   //1
            long long totalHours = 0;

            for(int i = 0; i < piles.size(); i++){

                int hr = (piles[i] + k - 1 )/ k;        //  + 1 - 1 / 1 == 4;
                totalHours += hr;                       //  tthrs = 9;
                
            }

            if(totalHours <= h){
                end = k - 1;
            } else {
                st = k + 1;
            }

        }
        return st;
    }



    int minimumProcessingSpeed(const vector<int>& batches, int h){

        int st = 1;
        int end = *max_element(batches.begin(), batches.end());

        while(st <= end){

            int k = st + (end - st) / 2;
            long long totalhrs = 0;

            for(int i = 0; i < batches.size(); i++){

                int hr = (batches[i] + k - 1) / k;
                totalhrs += hr;
            }

            if(totalhrs <= h){
                end = k - 1;
            } else {
                st = k + 1;
            }
        }

        return st;

    }


};





int main(){

    Solution obj;

    // vector<int> nums = {11,22,23,44,45,76,77,98,99};
    // vector<int> arr = {1,2,2,2,3,4};
    // vector<int> insertnum = {1,3,4,5};
    // vector<int> rotatedArr = {2,3,4,5,6,7,0,1};
    // vector<int> mountainArr = {1,2,3,4,5,6,5,4,3,2,1};
    // vector<double> lap_times = {87.12, 87.45, 87.89, 88.10, 88.35, 88.72, 89.01, 89.44};

    // cout<< obj.binarySearch(nums, 22) << endl;
    // cout<< obj.countcomparisonsValue(nums, 99) << endl;
    // cout<< obj.firstOccurence(arr, 2) << endl;;
    // cout<< obj.lastOccurence(arr, 2) << endl;
    // cout<< obj.coutOccurences(arr, 2)<< endl;
    // cout<< obj.insertNumber(nums, 89) << endl;
    // cout<< obj.insertNumber(insertnum, 2)<< endl;
    // cout<< obj.searchRotatedArray(rotatedArr, 0) << endl;
    // cout<< "Mountain: "<< obj.peakMountain(mountainArr) << endl;
    // cout<< obj.nearestmin(lap_times, 88.0) << endl;
    // cout<< obj.mountainPeak(mountainArr)<< endl;

    // vector<int> nums = {1,2,3,4,5,6,7,8};
    // cout<< obj.binSearch(nums, 7);

    // vector<int> arr = {1,2,2,2,2,3,8};
    // cout<< obj.fstOccur(arr, 2);

    // cout<< obj.lstOccur(arr, 2);

    // vector<int> nums= {3,4,5,6,1,2};
    // // cout << obj.rotatedSearch(rotatedArr);
    // cout << obj.minRotate(nums);

    // vector<int> mountainArr = {1,2,3,4,5,6,5,4,3,2,1};
    // cout << obj.pkMnt(mountainArr);

    // vector<vector<int>> matrix = {{1,2,4,8},{10,11,12,13},{14,20,30,40}};

    // vector<int> piles = {25,10,23,4};

    // cout << obj.minEatingSpeed(piles, 4);

    vector<int> batches = {8, 5, 12, 7};

    cout<< obj.minimumProcessingSpeed(batches, 10);
    
    
    
}


