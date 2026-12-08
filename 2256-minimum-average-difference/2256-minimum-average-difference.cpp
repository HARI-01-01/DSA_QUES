class Solution {
public:
    int minimumAverageDifference(vector<int>& arr) {
    int n = arr.size();

    long long str = 0;
    long long end = 0;

    for(int i:arr) end+=i;
    int mini = INT_MAX;
    int idx = 0;

    for(int i=0;i<n;i++){
        str+=arr[i];
        int front = ((double)str/(i+1));
        end-=arr[i];
        int last = 0;
        if(i!=n-1){
            last = ((double)end/(n-i-1));
        }
        // cout<<front<<":"<<last<<"=>"<<abs(last-front)<<endl;

        if(mini>abs(last-front)){
            // cout<<i<<endl;
            idx = i;
            mini = min(mini,abs(front-last));
        }
    }

    return idx;

}
};