
class Solution {
public:
    void nextPermutation(vector<int>& A) {
        int piv = -1;
        int n = A.size();

        // Step 1: Find pivot
        for(int i = n-2; i >= 0; i--) {
            if(A[i] < A[i+1]) {
                piv = i;
                break;
            }
        }

        // Step 2: If no pivot found
        if(piv == -1) {
            reverse(A.begin(), A.end());
            return;
        }

        // Step 3: Find next greater element
        for(int i = n-1; i > piv; i--) {
            if(A[i] > A[piv]) {
                swap(A[i], A[piv]);
                break;
            }
        }

        // Step 4: Reverse remaining elements
        int i = piv+1;
        int j = n-1;

        while(i < j) {
            swap(A[i], A[j]);
            i++;
            j--;
        }
    }
};
