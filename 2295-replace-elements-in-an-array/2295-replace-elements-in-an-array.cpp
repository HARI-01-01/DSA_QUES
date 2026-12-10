class Solution {
public:
   vector<int> arrayChange(vector<int>& arr, vector<vector<int>>& op) {
    unordered_map<int,int> mp;
    int n = arr.size();
    for(int i=0;i<n;i++){
        mp[arr[i]] = i;
    }
    // print_map(mp);

    for(auto it:op){
        int add = mp[it[0]];
        // cout<<"value: "<<it[0]<<" address: "<<add<<endl;
        mp.erase(it[0]);
        mp[it[1]] = add;
    }
    // cout<<"\n======\n"<<endl;
    // print_map(mp);

    for (auto it:mp) {
        arr[it.second] = it.first;
    }
    // print_1(arr);
    return arr;
}
};