//540. Single Element in a Sorted Array

//Bruteforce

'''bruteforce approach is xor approach where we can xor all the elements and 
the result will be the single element as all other elements are present twice
 and will cancel each other out. This approach has a time complexity of O(n) 
 and space complexity of O(1).'''

 //optimal
 
class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {
        int st=0,end=arr.size()-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(end==0)
            return arr[0];
            if(arr[mid-1]!=arr[mid]&&arr[mid]!=arr[mid+1])
            return arr[mid];
            else if (mid%2==0){
                if(arr[mid-1]==arr[mid])
                end=mid;
                else if(arr[mid]==arr[mid+1])
                st=mid;
            }
            else if (mid%2!=0){
                if(arr[mid-1]==arr[mid])
                st=mid+1;
                else if(arr[mid]==arr[mid+1])
                end=mid-1;
            }
        }
        return -1;
    }
};