class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
       int n = heights.size();
       int nsi[n];
       nsi[n-1]=n;
       stack<int> st;
       st.push(n-1); 
       for(int i = n-2; i >= 0; i--){
        while(st.size()>0 && heights[st.top()]>=heights[i]){
            st.pop();
        }
        if(st.size()==0) nsi[i]=n;
        else nsi[i] = st.top();
        st.push(i);
       }
       int psi[n];
       psi[0]=-1;
       stack<int> gt;
       gt.push(0); 
       for(int i = 0; i < n; i++){
        while(gt.size()>0 && heights[gt.top()]>=heights[i]){
            gt.pop();
        }
        if(gt.size()==0) psi[i]=-1;
        else psi[i] = gt.top();
        gt.push(i);
       }
       int maxarea = 0;
       for(int i=0; i<n ;i++){
        int height = heights[i];
        int width = nsi[i]-psi[i]-1;
        int area = height*width;
        maxarea = max(area,maxarea);
       }
       return maxarea;
    }
};