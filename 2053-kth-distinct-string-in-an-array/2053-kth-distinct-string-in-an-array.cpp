class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> ht;
        for(string x : arr){
            ht[x]++;
        }
        int i = 0;
        for(int j = 0; j<arr.size(); j++){
            if(ht[arr[j]]==1) i++;
            if(i==k) return arr[j];
        }
        return "";
    }
};