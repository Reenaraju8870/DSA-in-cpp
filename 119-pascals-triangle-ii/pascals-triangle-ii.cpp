class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> output;
        long long  ans=1;
        output.push_back(ans);
        for(int i=1;i<=rowIndex;i++){
            ans=ans*(rowIndex-i+1)/i;
            output.push_back(ans);
        }
        return output;
    }
};