class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
       if(need1==0&&need2==0) return 0;
       int common = min(need1, need2);
      int maxneed = max(need1,need2);
      if((1LL*cost1*need1 + 1LL*cost2*need2) <= 1LL*costBoth*maxneed && (1LL*cost1*need1 + 1LL*cost2*need2) < (1LL*costBoth*common + 1LL*cost1*(need1-common) + 1LL*cost2*(need2-common)))
       return (1LL*cost1*need1 + 1LL*cost2*need2);
      else if ((1LL*cost1*need1 + 1LL*cost2*need2) > 1LL*costBoth*maxneed && (1LL*costBoth*common + 1LL*cost1*(need1-common) + 1LL*cost2*(need2-common)) > 1LL*costBoth*maxneed)
       return 1LL*costBoth*maxneed;
else return (1LL*costBoth*common + 1LL*cost1*(need1-common) + 1LL*cost2*(need2-common));
    }
};