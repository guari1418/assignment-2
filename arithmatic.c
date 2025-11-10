void main()
{
	int num1=10,num2=12,result;
	char oprator;
	printf("enter first number");
	printf("enter second number");
	printf("enter opration(+,-,*,/)");
	if(oprator== "+"){
	result=num1+num2;
	printf("add \n",result);
}
	else if(oprator =="-"){
	result=num1-num2;
	printf("sub \n",result);
}
	else if(oprator=="*"){
	result=num1*num2;
	printf("multi \n",result);
}
	else if(oprator=="/"){
	result=num1/num2;
	printf("div \n",result);
	}
	else
	{
		printf("invalid oprator");
	}
}



