#include<stdio.h>
struct student
{
	int rno;
	int s1,s2,s3,s4;
	float total,avg;
};
int main()
{
	struct student std[100]; //Array of sructures
	int n,i;
	printf("Enter number of students:\n");
	scanf("%d",&n); //Reading number of students
	for(i=0;i<n;i++)
	{
		printf("\nEnter roll number and 4 subject marks of %d:",i+1);
		scanf("%d %d %d %d %d",&std[i].rno,&std[i].s1,&std[i].s2,&std[i].s3,&std[i].s4);
	}
	printf("Roll number\ttotal\taverage:\n");
	for(i=0;i<n;i++)
	{
		std[i].total=std[i].s1+std[i].s2+std[i].s3+std[i].s4;
		std[i].avg=(float)(std[i].total/4);
		printf("%d\t%f\t%f\n",std[i].rno,std[i].total,std[i].avg);
	}
	return 0;
}
