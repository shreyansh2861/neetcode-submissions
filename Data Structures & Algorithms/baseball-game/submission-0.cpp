class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> score;

        for(int i=0;i<operations.size();i++){
            if(operations[i]=="+"){
                int f = score.top();
                score.pop();
                int s = score.top();
                score.push(f);
                score.push(f+s);
            }
            else if(operations[i]=="D"){
                int n= 2*score.top();
                score.push(n);
            }
            else if(operations[i]=="C"){
                score.pop();
            }
            else{
                score.push(stoi(operations[i]));
            }
        }
        int ans=0;
        while(!score.empty()){
            ans+=score.top();
            score.pop();
        }

        return ans;
    }
};