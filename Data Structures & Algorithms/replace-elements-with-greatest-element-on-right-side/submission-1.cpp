class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int t = INT_MIN;
        for(int j=arr.size()-1;j>=0;j--){
            if(t>=arr[j]){
                arr[j]=t;
            }
            if(arr[j]>t){
                int w=t;
                t=arr[j];
                arr[j]=w;
            }
        }

        arr[arr.size()-1]=-1;

        return arr;
    }
};