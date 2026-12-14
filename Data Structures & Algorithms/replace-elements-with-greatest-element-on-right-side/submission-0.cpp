class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for(int i=0;i<arr.size()-1;i++){
            int temp = INT_MIN;
            for(int j=i+1;j<arr.size();j++){
                if(arr[j]>temp){
                    temp=arr[j];
                }
            }
            arr[i]=temp;
        }
        arr[arr.size()-1]=-1;

        return arr;
    }
};