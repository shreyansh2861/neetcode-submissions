class MinStack {
public:
    vector<int> s,l;
    int n = INT_MAX;
    MinStack() {
        
    }
    
    void push(int val) {
        s.push_back(val);
        if(l.size()==0 || val<l[l.size()-1]){
            l.push_back(val);
        }
        else{
            l.push_back(l[l.size()-1]);
        }
    }
    
    void pop() {
        s.pop_back();
        l.pop_back();
    }
    
    int top() {
        return s[s.size()-1];
    }
    
    int getMin() {
        return l[l.size()-1];
    }
};
