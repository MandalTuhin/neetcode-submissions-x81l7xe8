class Solution {
public:
    int minEatingSpeed(vector<int>& files, int h) {
          // the solution is simple. the upper bound is alsways max(files[i]) for i in
    // range(0 to files.size() - 1) I have to do binary search on the answer
    // from 1 to this value; and eradicate values based on that. sorting is not
    // required;
    int maxFile = 0;
    for (int i = 0; i < files.size(); i++) {
      if (files[i] > maxFile)
        maxFile = files[i];
    }

    // now we have got our files[i], we should now proceed with the binary
    // search.
    int L = 1, R = maxFile;
    int res = maxFile;
    while (L <= R) {
      int mid = L + (R - L) / 2;
      // if mid + 1 works than this is our answer, then this could be the
      // answer, we might want to store this in a variable and then only move
      // the pointer
      int totHours = 0;
      for (int i = 0; i < files.size(); i++) {
        // I will have to find the ceiling quotient, when divided by k, to do
        // that, I must subtract the files[i] % k from the files[i] and than add
        // 1 to the quotient if the files[i] % k is non zero;
        int quotient = (files[i] + mid - 1) / mid;
        totHours += quotient;
      }
      if (totHours > h) {
        L = mid + 1;
      } else {
        res = mid;
        R = mid - 1;
      }
    }
    return res;
  }

};
