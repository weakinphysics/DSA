class Solution {
    private:
    vector <int> bitset(int n){
        vector <int> res(32, 0);
        int bit = 0;
        while(n){
            if(n&1) res[bit] = 1;
            bit++;
            n = n>>1;
        }
        return res;
    }
    int binarySearch(vector <int> &nums, int &endVar){
        int start = 0;
        int end = nums.size()-1;
        int n = nums.size();
        // we need to find the first number i, such that nums[n - i] < n-i
        int ans = end;
        while(start <= end){
            int mid = (start + end)/2;
            if(nums[mid] == nums.back() - (n - 1 - mid)){
                ans = min(ans, mid);
                end = mid-1;
            }
            else if(nums[mid] < nums.back() - (n - 1 - mid)) start = mid+1;
        }
        endVar = end;
        return ans;
    }
    public:
    int countConsistent(vector<int>& nums) {
        // for each set bit, we need to find out the list of its occurences
        // whenever a bit location is updated, we include the number of arrays
        // double binary search! 
        vector <vector<int>> hash(32);
        int n = nums.size();
        int minVal = *min_element(nums.begin(), nums.end());
        vector <int> bitSetMin = bitset(minVal);
        // subarray...
        long long count = 0;
        for(int i = 0; i < n; i++){
            vector <int> bits = bitset(nums[i]);
            
            // for each of the set bits, find the earliest that is 
            // find the la
            int left = 0;
            int right = i;
            bool chck = false;
            for(int j = 0; j < 32; j++){
                if(bits[j]) hash[j].push_back(i);
            }
            for(int j = 0; j < 32; j++){
                if(bitSetMin[j] == 1 && bitSetMin[j] == 0){
                    chck = true;
                    break;
                }
                if(bitSetMin[j]){
                    int ev = 0;
                    int hole1 = binarySearch(hash[j], ev);
                    if(ev == -1){
                        left = max(left, 0);
                        continue;
                    }
                    // everything to the right of the hole can be used 
                    left = max(left, hash[j][hole1]+1);
                }
                else if(bitSetMin[j] == 0){
                    if(bits[j] == 0){
                        right = min(right, i);
                        continue;
                    }
                    int ev = 0;
                    int hole2 = binarySearch(hash[j], ev);
                    if(ev == -1){
                        right = -1;
                        continue;
                    }
                    right = min(right, hash[j][hole2]);
                }
            }
            cout<<left<<" "<<right<<endl;
            if(chck) continue;
            if(left <= right && right >= 0){
                long long l = left;
                long long r = right;
                count += right - left + 1;
            }
        }
        return count;
    }
};