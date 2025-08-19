/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int len = mountainArr.length();
        int peakInd = findPeakIndex(1,len-2,mountainArr);
        int increasingIndex = binarySearch(0,peakInd,target,mountainArr,false);
        if(mountainArr.get(increasingIndex)==target)
        {
            return increasingIndex;
        }
        int decreasingIndex = binarySearch(peakInd+1,len-1,target,mountainArr,true);
        if(mountainArr.get(decreasingIndex)==target)
        {
            return decreasingIndex;
        }
        return -1;
       /* int n = mountainArr.length();   
        for(int i = 0; i < n; i++) {
            if(mountainArr.get(i) == target) {  
                return i;
            }
        }
        return -1;*/
    }
    int findPeakIndex(int l,int h,MountainArray &mountainArr)
    {
        while(l!=h)
        {
            int mid = l + (h-l)/2;
            if(mountainArr.get(mid)<mountainArr.get(mid+1))
            {
                l = mid +1;
            }
            else
            {
                h = mid;
            }
        }
        return l;
    }
    int binarySearch(int l,int h, int target,MountainArray &mountainArr, bool reversed)
    {
        while(l!=h)
        {
            int mid = l +(h-l)/2;
            if(reversed)
            {
                if(mountainArr.get(mid)>target)
                {
                    l = mid + 1;
                }
                else{
                    h = mid;
                }
            }else
            {
                if(mountainArr.get(mid)<target)
                {
                    l = mid +1;
                }
                else
                {
                    h = mid;
                }
            }
        }
        return l;
    }
};
