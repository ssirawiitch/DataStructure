#include "stdio.h"
int n, mFront, mSize, mCap, mLast, corr, Ans;
int main() {
	scanf("%d", &n);
	while (n--) {
		scanf("%d%d%d%d%d", &mFront, &mSize, &mCap, &mLast, &corr);
		if (mFront < mCap && mSize <= mCap && mLast < mCap && (mFront + mSize) % mCap == mLast) {
			printf("OK\n");
			continue;
		}
		if (!corr) { printf("WRONG\n"); continue; }
		if (corr == 1) Ans = (mLast - mSize + mCap) % mCap;
		else if (corr == 2) Ans = (mLast - mFront + mCap) % mCap;
		else if (corr == 3) Ans = mFront < mLast ? mLast + 1 : mFront + mSize - mLast;
		else Ans = (mFront + mSize) % mCap;
		printf("WRONG %d\n", Ans);
	}
}
