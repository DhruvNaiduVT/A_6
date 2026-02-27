#include "squares.hpp"

#include <algorithm> 



// must be of O(n)
void sorted_squares(int *nums, int n){

    int* temp = new int[n];

    std::copy(nums,nums+n,temp);  //create a copy of oroginal array
    int right = n-1; //pointer for right most element that shifts whenever right most element is
    //put in resulting array
    int left = 0; //same as right pointer but left
    int space = n-1; //used to ensure that the resulting array is edited n times only

    while(space>=0){ //exits once original arr becomes new resultant arr
        
        if(abs(temp[right])>abs(temp[left])){ //sorts resulting arr from right to left, if right most 
            //element is more, it will square and put it in right most slot of resultant arr
            nums[space] = temp[right]*temp[right];
            right--;
            space--;
        }
        else{ //same thing as above but for left most element of original arr. If element
            //is found from left or right side, the pointer shift accordingly until all values are compared
            nums[space] = temp[left]*temp[left];
            left++;
            space--; 
        }

    }
    delete[] temp; //dyname temp needs to be deleted
}

//compares two array if both have same elements
bool equal_arr(const int* a, const int* b, int n) {
    bool equal = true;
    for(int i = 0;i<n;i++){
        if(a[i]!=b[i])
        {
            equal = false;
        }
    }
    return equal;
}

//Complexity O(n log n)
void square_then_sort(int* nums, int n) {
    for (int i{0}; i<n; i++) 
        nums[i] = nums[i] * nums[i];
    std::sort(nums, nums + n);
}