class Solution {
public:
    int largest(vector<int> &arr) {
        int lar = arr[0];

        for (int i = 1; i < arr.size(); i++) {
            if (lar < arr[i]) {
                lar = arr[i];
            }
        }

        return lar;
    }
};