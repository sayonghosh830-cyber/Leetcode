class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        int count = 0;
        int i = 0;
        for(int i = 0; i<students.size() ; i++){
            q.push(students[i]);
        }
        while(q.size()>0 && count!=q.size()){
            if(q.front()==sandwiches[i]){
                count = 0;
                q.pop();
                i++;
            }
            else{
                count++;
                q.push(q.front());
                q.pop();
            }
        }
        return q.size();
    }
};