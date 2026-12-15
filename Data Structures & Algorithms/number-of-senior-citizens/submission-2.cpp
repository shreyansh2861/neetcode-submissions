class Solution {
public:
    int countSeniors(vector<string>& details) {
        int ans=0;

        for(int i=0;i<details.size();i++){
            // string age = "";
            int a = (details[i][11]-'0')*10 + (details[i][12]-'0');
            // int a = stoi(age);
            if(a>60){
                ans++;
            }
        }

        return ans;
    }
};