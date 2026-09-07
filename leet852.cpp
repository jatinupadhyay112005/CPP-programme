//852. Peak Index in a Mountain Array

//bruteforce

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int xi=0,x=arr[0];
        for(int i=0;i<arr.size();i++){
            if(arr[i]>x){
                xi=i;
                x=arr[i];
            }
            
        }
        return xi;
    }
};

//optimal

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int st=0,end=arr.size();
        while(st<=end){
            int mid=st+(end-st)/2;
            if(arr[mid-1]<=arr[mid]&&arr[mid]>=arr[mid+1])
            return mid;
            else if(arr[mid-1]<=arr[mid])
            st=mid-1;
            else if(arr[mid]>=arr[mid+1])
            end=mid+1;
        }
        return -1;
    }
};