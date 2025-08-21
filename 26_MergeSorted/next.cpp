class Solution {
    public:
        void nextPermutation(vector<int>& A) {
            // Step 1: Find the pivot
            int pivot = -1, n = A.size();
    
            for(int i = n - 2; i >= 0; i--) {
                if(A[i] < A[i + 1]) {
                    pivot = i;
                    break;
                }
            }
    
            if(pivot == -1) {
                reverse(A.begin(), A.end()); // in-place changes
                return;
            }
    
            // Step 2: Find the next larger element to swap with pivot
            for(int i = n - 1; i > pivot; i--) {
                if(A[i] > A[pivot]) {
                    swap(A[i], A[pivot]);
                    break;
                }
            }
    
            // Step 3: Reverse the suffix (pivot+1 to end)
            reverse(A.begin() + pivot + 1, A.end());
        }
    };
    