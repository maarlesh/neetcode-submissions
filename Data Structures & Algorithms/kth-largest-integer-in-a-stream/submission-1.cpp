class KthLargest {
public:
    int k;
    vector<int>& nums;
    KthLargest(int k, vector<int>& nums) : k(k), nums(nums){
        sort(nums.begin(), nums.end());
    }
    int add(int val) {
        int i;
        for(i=0; i < nums.size(); i++){
            if(val < nums[i]){
                break;
            }
        }
        nums.insert(nums.begin() + i, val);
        printArray();
        return nums[nums.size()-k];
    }
    void printArray(){
        cout<<"Array:"<<endl;
        for(int i=0; i<nums.size(); i++){
            cout<<nums[i]<<"\t";
        }
        cout<<endl;
    }
};

