class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n=students.size();
        queue<int>q;
        for(int i=0;i<n; i++){
            q.push(students[i]);
        }
        int c=0;
        int s_i=0;
        while(!q.empty() && c<q.size()){
            if(q.front()==sandwiches[s_i]){
                q.pop();
                c=0;
                s_i++;
            }
            else{
                int v=q.front();
                q.pop();
                q.push(v);
                c++;
            }
        }
        return q.size();
    }
};