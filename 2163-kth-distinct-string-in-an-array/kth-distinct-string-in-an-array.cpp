class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        unordered_map<string,int> nm;

        for(int i = 0; i < arr.size(); i++){
            mp[arr[i]]++;
        }

        for(auto it : mp){
            if(it.second > 1){
                nm[it.first] = 0;
            }
        }

        int count = 0;

        for(int i = 0; i < arr.size(); i++){
            if(nm.find(arr[i]) == nm.end()){
                count++;

                if(count == k){
                    return arr[i];
                }
            }
        }

        return "";
    }
};