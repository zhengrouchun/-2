#include<stdio.h>
#include<math.h>
#define length 100000
int sf(int nums[],int cnt,int k)
{
	int i=0,j=0;
	for(i=0;i<cnt;i++)
	{
		for(j=i+1;j<cnt;j++)
		{
			if((nums[i]==nums[j])&&(abs(i-j)<=k))
			{
				return 1;
				break;
			}
		}
	}
	return 0;
}
int main()
{
	int num;
	int nums[length];
	int cnt=0;
	int k;
	scanf("%d",&k);
	while(scanf("%d",&num)==1)
	{
		nums[cnt]=num;
		cnt++;
	}
	if(sf(nums,cnt,k))
	{
		printf("true\n");
	}
	else if(!sf(nums,cnt,k))
	{
		printf("false\n");
	}
	return 0;
}






