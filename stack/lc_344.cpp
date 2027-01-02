class Solution {
public:
    void reverseString(vector<char>& s) {
stack<char>ar;

for(int i=0;i<s.size();i++){
    ar.push(s[i]);

}

int i=0;
while(!ar.empty()){
    s[i]=ar.top();
    ar.pop();
    i++;
}






        
    }
};