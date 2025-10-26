#include <stdio.h>
#define N 5000001

int main()
{
	int n, p, x, y, z;
	int minScore = 100;
	int data[N];
	scanf("%d %d", &n, &p);
	for (int i=0; i<n; ++i){
		scanf("%d", data+i);
	}
	for (int i=0; i<p; i++){
		scanf("%d %d %d", &x, &y, &z);
		for (int j=x; j<y+1; j++){
			data[j] += z;
			minScore = data[j]<minScore ? data[j] : minScore;
		}
	}
	printf("%d\n", minScore);
	return 0;
}
