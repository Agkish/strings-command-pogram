#include<stdio.h>
#define BUFF_SIZE 20

int main(){
	char ch;
	char buf[BUFF_SIZE];
	FILE *fp;
	int count=0;
	fp = fopen("input.bin","rb");
	while((ch = fgetc(fp))!=EOF)
	{
		if((ch>=32 && ch<=126) || ch=='\t') 
		{	
			buf[count++]=ch;
			if(count>=BUFF_SIZE-1)
			{
				buf[count]='\0';
				printf("%s\n",buf);
				count = 0;
			}					
		}
		else
		{
			if(count>=4)
			{
				buf[count]='\0';
				printf("%s\n",buf);
			}
			count=0;
		}
	}
	if(count!=0)
	{
		buf[count]='\0';
		printf("%s\n",buf);
	}	
	fclose(fp);
}
