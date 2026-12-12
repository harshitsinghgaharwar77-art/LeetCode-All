class Solution {
private:
    // this question has two approach to solve both have similar complexeties
    //approach-1: using hashmap
    // approach-2: using lambda + hashmap
    vector<int> approach1(vector<int>& arr1, vector<int>& arr2){
        map<int, int> mpp;
        //store the freq
        for(int &num: arr1) mpp[num]++;
        int i = 0;
        for(int &num: arr2){
            while(mpp[num]-- > 0){
                arr1[i++] = num;
            }
        }
        // jo elements extra hai arr1 mein
        for(auto &it: mpp){
            int freq = it.second;
            while(freq > 0){
                arr1[i++] = it.first;
                freq--;
            }
        }
        return arr1;
    }

    vector<int> approach2(vector<int>& arr1, vector<int>& arr2){
        unordered_map<int, int> mpp;
        int m = arr1.size(), n = arr2.size();
        // element ke index store krne hai
        for(int i = 0; i < n; i++){
            mpp[arr2[i]] = i;
        }
        // jo extra element hai unke index pe infinity place karo
        for(int &num: arr1){
            if(!mpp.count(num)){
                mpp[num] = 1e9;
            }
        }

        // lamda
        auto lambda = [&](int num1, int num2){
            if(mpp[num1] == mpp[num2]){
                // infinity wale element
                return num1 < num2;
            }
            return mpp[num1] < mpp[num2];
        };
        sort(begin(arr1), end(arr1), lambda);
        return arr1;
    }
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        return approach1(arr1,arr2);
    }
};