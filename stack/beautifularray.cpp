class Solution {
public:
    vector<int> makeBeautiful(vector<int> arr) {

        stack<int> ar;

        for(int i = 0; i < arr.size(); i++) {

            if(ar.empty()) {
                ar.push(arr[i]);
            }

            else if(arr[i] >= 0) {

                if(ar.top() >= 0) {
                    ar.push(arr[i]);
                }
                else {
                    ar.pop();
                }
            }

            else {

                if(ar.top() < 0) {
                    ar.push(arr[i]);
                }
                else {
                    ar.pop();
                }
            }
        }

        vector<int> ans;

        while(!ar.empty()) {
            ans.push_back(ar.top());
            ar.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};